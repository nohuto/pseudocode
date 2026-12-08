/*
 * XREFs of MiApplyDriverHotPatch
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     memset_0
 *     MiAddEntryToImportList
 *     MiAllocateKernelCfgBitmapPageTables
 *     MiAllocatePool
 *     MiApplyHotPatchToDriverDataPages
 *     MiFreeLoadedImportList
 *     MiGetAnyMultiplexedVm
 *     MiGetBaseLoaderPortion
 *     MiGetSectionStrongImageReference
 *     MiIdentifyImageDiscardablePages
 *     MiIdentifyPatchImageDataPages
 *     MiInvokePatchCallback
 *     MiLinkHotPatchToBase
 *     MiPrepareDriverForHotPatch
 *     MiPrepareDriverPatchState
 *     MiUnlockDriverPages
 *     MiUpdatePatchInProgress
 *     RtlFindExportedRoutineByName
 *     RtlFindHotPatchBaseMachine
 *     RtlFindHotPatchInformation
 *     RtlGetHotPatchSize
 *     RtlValidateHotPatchBase
 *     VslApplyHotPatch
 *     VslObtainHotPatchUndoTable
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiApplyDriverHotPatch(unsigned __int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 *v3; // r15
  __int64 result; // rax
  unsigned int *HotPatchInformation; // rax
  unsigned int *v8; // r14
  __int64 HotPatchBaseMachine; // rax
  unsigned int v10; // r12d
  unsigned int v11; // ebx
  __int64 v12; // r13
  ULONG v13; // ebx
  int SectionStrongImageReference; // ebx
  char *AnyMultiplexedVm; // rax
  __int64 *v16; // rcx
  __int64 v17; // r12
  __int64 v18; // r12
  __int64 v19; // r13
  _DWORD *v20; // r12
  unsigned __int64 v21; // r13
  int HotPatchSize; // r8d
  int v23; // eax
  int v24; // eax
  __int64 *v25; // rcx
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+40h] [rbp-C0h]
  int v28; // [rsp+44h] [rbp-BCh]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  __int64 BaseLoaderPortion; // [rsp+50h] [rbp-B0h]
  _QWORD v31[3]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *v32; // [rsp+78h] [rbp-88h]
  _DWORD *v33; // [rsp+80h] [rbp-80h]
  PVOID P; // [rsp+88h] [rbp-78h]
  PVOID ExportedRoutineByName; // [rsp+90h] [rbp-70h] BYREF
  int v36; // [rsp+98h] [rbp-68h]
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int64 *v38; // [rsp+A8h] [rbp-58h]
  _RTL_BITMAP_EX v39; // [rsp+B0h] [rbp-50h] BYREF
  int v40; // [rsp+C8h] [rbp-38h]
  _RTL_BITMAP_EX v41; // [rsp+120h] [rbp+20h] BYREF
  int v42; // [rsp+138h] [rbp+38h]
  char v43[8]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v44; // [rsp+198h] [rbp+98h]
  ULONG v45; // [rsp+1A0h] [rbp+A0h]

  v3 = 0LL;
  v37 = a3;
  v27 = 0;
  v28 = 0;
  memset_0(v31, 0, 0x40uLL);
  BaseLoaderPortion = MiGetBaseLoaderPortion(a2);
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80u) != 0 )
  {
    return 3221225496LL;
  }
  v29 = MiGetBaseLoaderPortion(a1);
  HotPatchInformation = (unsigned int *)RtlFindHotPatchInformation(*(char **)(a1 + 48), 0LL);
  v32 = HotPatchInformation;
  v8 = HotPatchInformation;
  if ( !HotPatchInformation )
  {
    return 3221225595LL;
  }
  HotPatchBaseMachine = RtlFindHotPatchBaseMachine(HotPatchInformation, 34404);
  v10 = *(_DWORD *)(a1 + 64);
  v11 = *(_DWORD *)(a2 + 64);
  v12 = HotPatchBaseMachine;
  if ( !RtlValidateHotPatchBase(v8, HotPatchBaseMachine, v11, v10, BugCheckParameter4, 34404) )
  {
    return 3221225595LL;
  }
  memset_0(&v39, 0, 0x68uLL);
  v39.SizeOfBitMap = a2;
  v39.Buffer = (unsigned __int64 *)v12;
  v40 = (v11 >> 12) + ((v11 & 0xFFF) != 0);
  memset_0(&v41, 0, 0x68uLL);
  v41.SizeOfBitMap = a1;
  v42 = (v10 >> 12) + ((v10 & 0xFFF) != 0);
  if ( !*(_QWORD *)(BaseLoaderPortion + 248) )
  {
    goto LABEL_11;
  }
  memset_0(v43, 0, 0x68uLL);
  v44 = *(_QWORD *)(a2 + 48);
  result = VslpEnterIumSecureMode(2u, 75, 0, (__int64)v43);
  if ( (int)result < 0 )
  {
    return result;
  }
  v13 = v45;
  if ( !v45 )
  {
    goto LABEL_11;
  }
  P = MiAllocatePool(0x100uLL, v45, 1414877256);
  if ( !P )
  {
    return 3221225626LL;
  }
  SectionStrongImageReference = VslObtainHotPatchUndoTable(*(PVOID *)(a2 + 48), (__int64)P, v13);
  if ( SectionStrongImageReference >= 0 )
  {
LABEL_11:
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
    v16 = *(__int64 **)(a2 + 136);
    v17 = (__int64)AnyMultiplexedVm;
    v38 = v16;
    if ( (*(_DWORD *)(v29 + 184) & 0x80u) == 0 && v16 != (__int64 *)1 )
    {
      v3 = MiAddEntryToImportList(v16, a1);
      if ( !v3 )
      {
        SectionStrongImageReference = -1073741670;
        goto LABEL_51;
      }
    }
    SectionStrongImageReference = MiPrepareDriverPatchState((__int64 *)&v39, v17);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    SectionStrongImageReference = MiPrepareDriverPatchState((__int64 *)&v41, v17);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    v18 = *(unsigned int *)(v12 + 24);
    v19 = v37;
    v31[0] = &v39;
    v20 = (unsigned int *)((char *)v8 + v18);
    v33 = v20;
    v31[1] = &v41;
    v31[2] = v37;
    SectionStrongImageReference = MiIdentifyPatchImageDataPages((__int64)v31);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    SectionStrongImageReference = MiIdentifyImageDiscardablePages((__int64 *)&v39);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    SectionStrongImageReference = MiPrepareDriverForHotPatch((__int64)v31);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    v21 = *(_QWORD *)(v19 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
    SectionStrongImageReference = MiGetSectionStrongImageReference(v21);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    if ( (*(_DWORD *)(v29 + 184) & 0x80u) != 0 )
    {
LABEL_38:
      if ( (*(_DWORD *)(v29 + 184) & 0x80u) == 0 )
      {
        MiUpdatePatchInProgress(a2, a1, 0);
        v28 = 1;
      }
      v24 = VslApplyHotPatch(
              *(_QWORD *)(v21 + 64),
              *(_QWORD *)(a1 + 112),
              *(_QWORD *)(a2 + 48),
              a2,
              *(_QWORD *)(a1 + 48),
              a1,
              1,
              0LL);
      SectionStrongImageReference = v24;
      if ( v24 >= 0 )
      {
        if ( ExportedRoutineByName )
        {
          v36 = 1;
          MiInvokePatchCallback(a1, (__int64)&ExportedRoutineByName);
          v27 = 0;
          v8 = v32;
        }
        if ( v3 )
        {
          v25 = v38;
          *(_QWORD *)(a2 + 136) = v3;
          MiFreeLoadedImportList(v25);
          v3 = 0LL;
        }
        *(_QWORD *)(BaseLoaderPortion + 248) = a1;
        if ( (*(_DWORD *)(v29 + 184) & 0x80u) == 0 )
        {
          MiLinkHotPatchToBase(a2, a1, v8[2]);
          goto LABEL_51;
        }
      }
      else if ( v24 == -1073740628 )
      {
        KeBugCheckEx(0x1Au, 0x515C2uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
      }
      if ( v28 )
      {
        MiUpdatePatchInProgress(a2, a1, 1);
      }
      goto LABEL_51;
    }
    if ( (MiFlags & 0x40000) != 0 )
    {
      if ( (v8[8] & 2) != 0 )
      {
LABEL_28:
        SectionStrongImageReference = MiAllocateKernelCfgBitmapPageTables(*(_QWORD *)(a1 + 48), *(_DWORD *)(a1 + 64), 0);
        if ( SectionStrongImageReference < 0 )
        {
          goto LABEL_51;
        }
      }
      else
      {
        HotPatchSize = RtlGetHotPatchSize(v8);
        while ( *v20 )
        {
          if ( (*v20 & 0xFC000) == 0x44000 )
          {
            goto LABEL_28;
          }
          v20 += HotPatchSize * (*v20 & 0xFFFu) + 1;
        }
      }
    }
    v23 = VslApplyHotPatch(
            *(_QWORD *)(v21 + 64),
            *(_QWORD *)(a1 + 112),
            *(_QWORD *)(a2 + 48),
            a2,
            *(_QWORD *)(a1 + 48),
            a1,
            3,
            0LL);
    SectionStrongImageReference = v23;
    if ( v23 < 0 )
    {
      if ( v23 == -1073740628 )
      {
        KeBugCheckEx(0x1Au, 0x515C1uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
      }
      goto LABEL_51;
    }
    SectionStrongImageReference = MiApplyHotPatchToDriverDataPages((__int64)v31);
    if ( SectionStrongImageReference >= 0 )
    {
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 2) != 0 )
      {
        ExportedRoutineByName = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "__PatchMainCallout__");
      }
      if ( ExportedRoutineByName )
      {
        v36 = 0;
        SectionStrongImageReference = MiInvokePatchCallback(a1, (__int64)&ExportedRoutineByName);
        if ( SectionStrongImageReference < 0 )
        {
          goto LABEL_51;
        }
        v8 = v32;
        v27 = 1;
      }
      goto LABEL_38;
    }
  }
LABEL_51:
  MiUnlockDriverPages(&v39);
  MiUnlockDriverPages(&v41);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v3 )
  {
    MiFreeLoadedImportList(v3);
  }
  if ( v27 )
  {
    v36 = 2;
    MiInvokePatchCallback(a1, (__int64)&ExportedRoutineByName);
  }
  return (unsigned int)SectionStrongImageReference;
}
