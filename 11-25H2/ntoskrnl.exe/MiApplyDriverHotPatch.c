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
  __int64 v13; // rcx
  ULONG v14; // ebx
  int SectionStrongImageReference; // ebx
  char *AnyMultiplexedVm; // rax
  __int64 *v17; // rcx
  __int64 v18; // r12
  __int64 v19; // r12
  __int64 v20; // r13
  _DWORD *v21; // r12
  unsigned __int64 v22; // r13
  int HotPatchSize; // r8d
  int v24; // eax
  int v25; // eax
  __int64 *v26; // rcx
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+40h] [rbp-C0h]
  int v29; // [rsp+44h] [rbp-BCh]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  __int64 BaseLoaderPortion; // [rsp+50h] [rbp-B0h]
  _QWORD v32[3]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *v33; // [rsp+78h] [rbp-88h]
  _DWORD *v34; // [rsp+80h] [rbp-80h]
  PVOID P; // [rsp+88h] [rbp-78h]
  PVOID ExportedRoutineByName; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+98h] [rbp-68h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int64 *v39; // [rsp+A8h] [rbp-58h]
  _RTL_BITMAP_EX v40; // [rsp+B0h] [rbp-50h] BYREF
  int v41; // [rsp+C8h] [rbp-38h]
  _RTL_BITMAP_EX v42; // [rsp+120h] [rbp+20h] BYREF
  int v43; // [rsp+138h] [rbp+38h]
  char v44[8]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v45; // [rsp+198h] [rbp+98h]
  ULONG v46; // [rsp+1A0h] [rbp+A0h]

  v3 = 0LL;
  v38 = a3;
  v28 = 0;
  v29 = 0;
  memset_0(v32, 0, 0x40uLL);
  BaseLoaderPortion = MiGetBaseLoaderPortion(a2);
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80u) != 0 )
  {
    return 3221225496LL;
  }
  v30 = MiGetBaseLoaderPortion(a1);
  HotPatchInformation = (unsigned int *)RtlFindHotPatchInformation(*(char **)(a1 + 48), 0LL);
  v33 = HotPatchInformation;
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
  memset_0(&v40, 0, 0x68uLL);
  v40.SizeOfBitMap = a2;
  v40.Buffer = (unsigned __int64 *)v12;
  v41 = (v11 >> 12) + ((v11 & 0xFFF) != 0);
  memset_0(&v42, 0, 0x68uLL);
  v42.SizeOfBitMap = a1;
  v43 = (v10 >> 12) + ((v10 & 0xFFF) != 0);
  if ( !*(_QWORD *)(BaseLoaderPortion + 248) )
  {
    goto LABEL_11;
  }
  memset_0(v44, 0, 0x68uLL);
  v45 = *(_QWORD *)(a2 + 48);
  LOBYTE(v13) = 2;
  result = VslpEnterIumSecureMode(v13, 75LL, 0LL, v44);
  if ( (int)result < 0 )
  {
    return result;
  }
  v14 = v46;
  if ( !v46 )
  {
    goto LABEL_11;
  }
  P = (PVOID)MiAllocatePool(0x100uLL, v46);
  if ( !P )
  {
    return 3221225626LL;
  }
  SectionStrongImageReference = VslObtainHotPatchUndoTable(*(PVOID *)(a2 + 48), (__int64)P, v14);
  if ( SectionStrongImageReference >= 0 )
  {
LABEL_11:
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
    v17 = *(__int64 **)(a2 + 136);
    v18 = (__int64)AnyMultiplexedVm;
    v39 = v17;
    if ( (*(_DWORD *)(v30 + 184) & 0x80u) == 0 && v17 != (__int64 *)1 )
    {
      v3 = MiAddEntryToImportList(v17, a1);
      if ( !v3 )
      {
        SectionStrongImageReference = -1073741670;
        goto LABEL_51;
      }
    }
    SectionStrongImageReference = MiPrepareDriverPatchState((__int64 *)&v40, v18);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    SectionStrongImageReference = MiPrepareDriverPatchState((__int64 *)&v42, v18);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    v19 = *(unsigned int *)(v12 + 24);
    v20 = v38;
    v32[0] = &v40;
    v21 = (unsigned int *)((char *)v8 + v19);
    v34 = v21;
    v32[1] = &v42;
    v32[2] = v38;
    SectionStrongImageReference = MiIdentifyPatchImageDataPages((__int64)v32);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    SectionStrongImageReference = MiIdentifyImageDiscardablePages((__int64 *)&v40);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    SectionStrongImageReference = MiPrepareDriverForHotPatch((__int64)v32);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    v22 = *(_QWORD *)(v20 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
    SectionStrongImageReference = MiGetSectionStrongImageReference(v22);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    if ( (*(_DWORD *)(v30 + 184) & 0x80u) != 0 )
    {
LABEL_38:
      if ( (*(_DWORD *)(v30 + 184) & 0x80u) == 0 )
      {
        MiUpdatePatchInProgress(a2, a1, 0);
        v29 = 1;
      }
      v25 = VslApplyHotPatch(
              *(_QWORD *)(v22 + 64),
              *(_QWORD *)(a1 + 112),
              *(_QWORD *)(a2 + 48),
              a2,
              *(_QWORD *)(a1 + 48),
              a1,
              1,
              0LL);
      SectionStrongImageReference = v25;
      if ( v25 >= 0 )
      {
        if ( ExportedRoutineByName )
        {
          v37 = 1;
          MiInvokePatchCallback(a1, (__int64)&ExportedRoutineByName);
          v28 = 0;
          v8 = v33;
        }
        if ( v3 )
        {
          v26 = v39;
          *(_QWORD *)(a2 + 136) = v3;
          MiFreeLoadedImportList(v26);
          v3 = 0LL;
        }
        *(_QWORD *)(BaseLoaderPortion + 248) = a1;
        if ( (*(_DWORD *)(v30 + 184) & 0x80u) == 0 )
        {
          MiLinkHotPatchToBase(a2, a1, v8[2]);
          goto LABEL_51;
        }
      }
      else if ( v25 == -1073740628 )
      {
        KeBugCheckEx(0x1Au, 0x515C2uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
      }
      if ( v29 )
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
        while ( *v21 )
        {
          if ( (*v21 & 0xFC000) == 0x44000 )
          {
            goto LABEL_28;
          }
          v21 += HotPatchSize * (*v21 & 0xFFFu) + 1;
        }
      }
    }
    v24 = VslApplyHotPatch(
            *(_QWORD *)(v22 + 64),
            *(_QWORD *)(a1 + 112),
            *(_QWORD *)(a2 + 48),
            a2,
            *(_QWORD *)(a1 + 48),
            a1,
            3,
            0LL);
    SectionStrongImageReference = v24;
    if ( v24 < 0 )
    {
      if ( v24 == -1073740628 )
      {
        KeBugCheckEx(0x1Au, 0x515C1uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
      }
      goto LABEL_51;
    }
    SectionStrongImageReference = MiApplyHotPatchToDriverDataPages((__int64)v32);
    if ( SectionStrongImageReference >= 0 )
    {
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 2) != 0 )
      {
        ExportedRoutineByName = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "__PatchMainCallout__");
      }
      if ( ExportedRoutineByName )
      {
        v37 = 0;
        SectionStrongImageReference = MiInvokePatchCallback(a1, (__int64)&ExportedRoutineByName);
        if ( SectionStrongImageReference < 0 )
        {
          goto LABEL_51;
        }
        v8 = v33;
        v28 = 1;
      }
      goto LABEL_38;
    }
  }
LABEL_51:
  MiUnlockDriverPages(&v40);
  MiUnlockDriverPages(&v42);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v3 )
  {
    MiFreeLoadedImportList(v3);
  }
  if ( v28 )
  {
    v37 = 2;
    MiInvokePatchCallback(a1, (__int64)&ExportedRoutineByName);
  }
  return (unsigned int)SectionStrongImageReference;
}
