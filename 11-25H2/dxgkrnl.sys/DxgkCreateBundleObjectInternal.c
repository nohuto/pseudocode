/*
 * XREFs of DxgkCreateBundleObjectInternal
 * Callers:
 *     ?CreateBundleObjectCallback@DXG_HOST_REMOTEOBJECTCHANNEL@@IEAAJKPEAIPEAPEAX0@Z
 *     DxgkCreateBundleObject
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?CreateSharedKeyedMutexNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedProtectedSessionNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateBundleObjectInternal(
        __int64 a1,
        KPROCESSOR_MODE a2,
        __int64 a3,
        __int64 a4,
        ULONG64 a5,
        void *a6)
{
  char v6; // r12
  int SharedResourceNtObject; // edi
  const volatile void *v8; // rdx
  __int64 v9; // r14
  __int64 v10; // rax
  const wchar_t *v11; // r9
  size_t v12; // r8
  const void *v13; // rdx
  size_t v14; // r8
  const void *v15; // rdx
  const void *v16; // rdi
  size_t v17; // r8
  ACCESS_MASK *v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  unsigned int i; // r15d
  _QWORD *v23; // rdx
  unsigned int v24; // edi
  int EntryType; // r14d
  struct DXGPROCESS *v26; // r14
  _QWORD *v27; // r10
  unsigned int v28; // r8d
  int v29; // r9d
  __int64 v30; // rax
  DXGSYNCOBJECT *v31; // r9
  __int64 v32; // r9
  __int64 v33; // rdx
  KPROCESSOR_MODE v34; // al
  int v35; // eax
  char *v36; // r14
  unsigned int k; // r15d
  NTSTATUS inserted; // eax
  BOOLEAN IsKernelHandle; // al
  volatile void *v40; // rcx
  unsigned int v41; // r14d
  unsigned int j; // eax
  PVOID v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v47; // rcx
  __int64 v48; // r8
  PHANDLE Handle; // [rsp+28h] [rbp-2C0h]
  __int64 Handlea; // [rsp+28h] [rbp-2C0h]
  __int64 v51; // [rsp+30h] [rbp-2B8h]
  __int64 v52; // [rsp+30h] [rbp-2B8h]
  __int64 v53; // [rsp+38h] [rbp-2B0h]
  char v55; // [rsp+51h] [rbp-297h]
  PVOID Object; // [rsp+60h] [rbp-288h] BYREF
  int v57; // [rsp+68h] [rbp-280h] BYREF
  __int64 v58; // [rsp+70h] [rbp-278h]
  char v59; // [rsp+78h] [rbp-270h]
  HANDLE v60; // [rsp+80h] [rbp-268h] BYREF
  struct DXGPROCESS *Current; // [rsp+88h] [rbp-260h]
  _OWORD Destination[5]; // [rsp+90h] [rbp-258h] BYREF
  PVOID *v63; // [rsp+E0h] [rbp-208h]
  _BYTE v64[24]; // [rsp+E8h] [rbp-200h] BYREF
  __int128 v65; // [rsp+100h] [rbp-1E8h]
  __int128 v66; // [rsp+110h] [rbp-1D8h]
  __int128 v67; // [rsp+120h] [rbp-1C8h]
  ACCESS_MASK v68[16]; // [rsp+130h] [rbp-1B8h] BYREF
  _DWORD v69[16]; // [rsp+170h] [rbp-178h] BYREF
  PVOID v70[16]; // [rsp+1B0h] [rbp-138h] BYREF
  _QWORD v71[16]; // [rsp+230h] [rbp-B8h] BYREF

  v6 = a1;
  v55 = a1;
  v60 = a6;
  v57 = -1;
  v58 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v59 = 1;
    v57 = 2157;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2157);
    }
  }
  else
  {
    v59 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v57, 2157);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    SharedResourceNtObject = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2184;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_113:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( v59 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, v57);
      }
    }
    return (unsigned int)SharedResourceNtObject;
  }
  memset(Destination, 0, sizeof(Destination));
  if ( v6 == 1 )
  {
    v8 = (const volatile void *)a5;
    if ( a5 >= MmUserProbeAddress )
    {
      v8 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v8, 0x50uLL);
  }
  else
  {
    Destination[0] = *(_OWORD *)a5;
    Destination[1] = *(_OWORD *)(a5 + 16);
    Destination[2] = *(_OWORD *)(a5 + 32);
    Destination[3] = *(_OWORD *)(a5 + 48);
    Destination[4] = *(_OWORD *)(a5 + 64);
  }
  *((_QWORD *)&Destination[4] + 1) = 0LL;
  v9 = LODWORD(Destination[0]);
  if ( (unsigned int)(LODWORD(Destination[0]) - 1) > 0xF )
  {
    SharedResourceNtObject = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 2217;
    v10 = LODWORD(Destination[0]);
    v52 = 0LL;
    Handlea = -1073741811LL;
    v11 = L"Input handle count (0x%I64x) is out of range. Returning 0x%I64x";
    goto LABEL_112;
  }
  if ( ((-1 << SLOBYTE(Destination[0])) & Destination[4]) != 0 )
  {
    SharedResourceNtObject = -1073741811;
    WdLogSingleEntry3(2LL, LODWORD(Destination[4]), LODWORD(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 2227;
    v10 = LODWORD(Destination[4]);
    v52 = -1073741811LL;
    Handlea = LODWORD(Destination[0]);
    v11 = L"AccessInheritMask (0x%I64x) is invalid for Input handle count (0x%I64x). Returning 0x%I64x";
LABEL_112:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v10, Handlea, v52, 0LL, 0LL);
    goto LABEL_113;
  }
  memset(v69, 0, sizeof(v69));
  memset(v71, 0, sizeof(v71));
  memset(v68, 0, sizeof(v68));
  if ( v6 == 1 )
  {
    v12 = 4LL * LODWORD(Destination[0]);
    v13 = (const void *)*((_QWORD *)&Destination[0] + 1);
    if ( *((_QWORD *)&Destination[0] + 1) + v12 < *((_QWORD *)&Destination[0] + 1)
      || *((_QWORD *)&Destination[0] + 1) + v12 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v69, v13, v12);
    v14 = 8LL * LODWORD(Destination[0]);
    v15 = *(const void **)&Destination[1];
    if ( *(_QWORD *)&Destination[1] + v14 < *(_QWORD *)&Destination[1]
      || *(_QWORD *)&Destination[1] + v14 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v71, v15, v14);
    v16 = (const void *)*((_QWORD *)&Destination[1] + 1);
    if ( *((_QWORD *)&Destination[1] + 1) )
    {
      v17 = 4LL * LODWORD(Destination[0]);
      if ( *((_QWORD *)&Destination[1] + 1) + v17 < *((_QWORD *)&Destination[1] + 1)
        || *((_QWORD *)&Destination[1] + 1) + v17 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v68, v16, v17);
      v16 = (const void *)*((_QWORD *)&Destination[1] + 1);
    }
    LODWORD(v9) = Destination[0];
LABEL_30:
    if ( v16 )
    {
      goto LABEL_37;
    }
    goto LABEL_31;
  }
  memmove(v69, *((const void **)&Destination[0] + 1), 4LL * LODWORD(Destination[0]));
  memmove(v71, *(const void **)&Destination[1], 8 * v9);
  v16 = (const void *)*((_QWORD *)&Destination[1] + 1);
  if ( *((_QWORD *)&Destination[1] + 1) )
  {
    memmove(v68, *((const void **)&Destination[1] + 1), 4 * v9);
    goto LABEL_30;
  }
LABEL_31:
  v18 = v68;
  v19 = (unsigned int)v9;
  if ( (_DWORD)v9 )
  {
    if ( ((unsigned __int8)v68 & 4) == 0 )
    {
      goto LABEL_35;
    }
    v68[0] = 0x10000000;
    v19 = (unsigned int)v9 - 1LL;
    if ( (unsigned int)v9 != 1LL )
    {
      v18 = &v68[1];
LABEL_35:
      memset64(v18, 0x1000000010000000uLL, v19 >> 1);
      if ( (v19 & 1) != 0 )
      {
        v18[v19 - 1] = 0x10000000;
      }
    }
  }
LABEL_37:
  Object = 0LL;
  memset(v70, 0, sizeof(v70));
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  for ( i = 0; i < (unsigned int)v9; ++i )
  {
    v23 = v60;
    if ( v60 && *((_QWORD *)v60 + i) )
    {
      v24 = v69[i];
      EntryType = v24;
    }
    else
    {
      v26 = Current;
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v64, (struct _KTHREAD **)Current);
      v24 = v69[i];
      v27 = (_QWORD *)((char *)v26 + 280);
      v28 = (v24 >> 6) & 0xFFFFFF;
      if ( v28 < *((_DWORD *)v26 + 74)
        && (v29 = *(_DWORD *)(*v27 + 16LL * v28 + 8), ((v24 >> 25) & 0x60) == (*(_BYTE *)(*v27 + 16LL * v28 + 8) & 0x60))
        && (v29 & 0x2000) == 0
        && (v29 & 0x1F) != 0 )
      {
        EntryType = HMGRTABLE::GetEntryType((__int64)v26 + 280, v28);
      }
      else
      {
        EntryType = 0;
      }
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v64);
      v23 = v60;
    }
    if ( EntryType == 4 )
    {
      v32 = 0LL;
      if ( v23 )
      {
        v32 = v23[i];
      }
      SharedResourceNtObject = CreateSharedResourceNtObject(v6, (__int64)v23, v24, v32, v71[i], 1, &v70[i]);
      if ( SharedResourceNtObject < 0 )
      {
        if ( v70[i] )
        {
          WdLogSingleEntry0(1LL);
          v30 = 2315LL;
LABEL_72:
          WdLogGlobalForLineNumber = v30;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Objects[i] == NULL", v30, 0LL, 0LL, 0LL, 0LL);
        }
LABEL_73:
        v34 = a2;
LABEL_97:
        if ( *((_QWORD *)&Destination[4] + 1) )
        {
          ObCloseHandle(*((HANDLE *)&Destination[4] + 1), v34);
          *((_QWORD *)&Destination[4] + 1) = 0LL;
        }
        else if ( Object )
        {
          ObfDereferenceObject(Object);
          Object = 0LL;
        }
        else
        {
          v41 = 0;
          for ( j = Destination[0]; v41 < j; ++v41 )
          {
            v43 = v70[v41];
            if ( v43 )
            {
              ObfDereferenceObject(v43);
              v70[v41] = 0LL;
              j = Destination[0];
            }
          }
        }
        goto LABEL_113;
      }
    }
    else
    {
      if ( EntryType != 8 )
      {
        if ( EntryType == 9 )
        {
          SharedResourceNtObject = CreateSharedKeyedMutexNtObject(
                                     v6,
                                     (__int64)v23,
                                     v24,
                                     v21,
                                     v71[i],
                                     (__int64)Handle,
                                     &v70[i]);
          if ( SharedResourceNtObject < 0 )
          {
            if ( v70[i] )
            {
              WdLogSingleEntry0(1LL);
              v30 = 2334LL;
              goto LABEL_72;
            }
            goto LABEL_73;
          }
          goto LABEL_68;
        }
        if ( EntryType != 11 )
        {
          if ( EntryType != 14 )
          {
            v33 = v24;
            SharedResourceNtObject = -1073741811;
            WdLogSingleEntry3(3LL, v33, EntryType, -1073741811LL);
            WdLogGlobalForLineNumber = 2383;
            goto LABEL_73;
          }
          SharedResourceNtObject = CreateSharedProtectedSessionNtObject(v6, 14, v24, v21, v71[i], 1, &v70[i]);
          if ( SharedResourceNtObject < 0 )
          {
            if ( v70[i] )
            {
              WdLogSingleEntry0(1LL);
              v30 = 2373LL;
              goto LABEL_72;
            }
            goto LABEL_73;
          }
          goto LABEL_68;
        }
      }
      v63 = &v70[i];
      v31 = 0LL;
      if ( v23 )
      {
        v31 = (DXGSYNCOBJECT *)v23[i];
      }
      SharedResourceNtObject = CreateSharedSyncNtObject(v6, EntryType, v24, v31, v71[i], 1, &v70[i]);
      if ( SharedResourceNtObject < 0 )
      {
        if ( *v63 )
        {
          WdLogSingleEntry0(1LL);
          v30 = 2354LL;
          goto LABEL_72;
        }
        goto LABEL_73;
      }
    }
LABEL_68:
    LODWORD(v9) = Destination[0];
  }
  LODWORD(v53) = 0;
  LODWORD(v51) = 0;
  LODWORD(Handle) = 248;
  LOBYTE(v21) = a2;
  LOBYTE(v20) = v6;
  v35 = ObCreateObject(
          v20,
          (__int64)g_pDxgkSharedBundleObjectType,
          *(__int64 *)&Destination[2],
          v21,
          0LL,
          (__int64)Handle,
          v51,
          v53,
          (__int64)&Object);
  SharedResourceNtObject = v35;
  if ( v35 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Current, v35);
    WdLogGlobalForLineNumber = 2406;
    if ( Object )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2408;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pBundleObject == NULL", 2408LL, 0LL, 0LL, 0LL, 0LL);
    }
    v34 = a2;
    goto LABEL_97;
  }
  v36 = (char *)Object;
  memset(Object, 0, 0xF8uLL);
  *((_DWORD *)v36 + 6) = Destination[0];
  memmove(v36 + 32, v70, 8LL * LODWORD(Destination[0]));
  memmove(v36 + 160, v68, 4LL * LODWORD(Destination[0]));
  *(_OWORD *)v36 = *(_OWORD *)((char *)&Destination[2] + 12);
  *((_QWORD *)v36 + 2) = *(_QWORD *)((char *)&Destination[3] + 12);
  v36[224] = a2;
  *((_QWORD *)v36 + 29) = 0LL;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v36 + 29, 0);
  ObfReferenceObject(v36);
  SharedResourceNtObject = ObInsertObject(Object, 0LL, DWORD2(Destination[2]), 0, 0LL, (PHANDLE)&Destination[4] + 1);
  if ( SharedResourceNtObject >= 0 && *((_QWORD *)&Destination[1] + 1) )
  {
    for ( k = 0; k < *((_DWORD *)v36 + 6); ++k )
    {
      v60 = 0LL;
      ObfReferenceObject(*(PVOID *)&v36[8 * k + 32]);
      inserted = ObInsertObject(*(PVOID *)&v36[8 * k + 32], 0LL, v68[k], 0, 0LL, &v60);
      SharedResourceNtObject = inserted;
      if ( inserted < 0 )
      {
        WdLogSingleEntry2(3LL, *(_QWORD *)&v36[8 * k + 32], inserted);
        WdLogGlobalForLineNumber = 2502;
        break;
      }
      IsKernelHandle = ObIsKernelHandle(v60);
      ObCloseHandle(v60, IsKernelHandle == 0);
    }
    v6 = v55;
    if ( SharedResourceNtObject >= 0 )
    {
      v36[242] = 1;
      v36[240] = 1;
      goto LABEL_87;
    }
  }
  else
  {
LABEL_87:
    if ( SharedResourceNtObject >= 0 )
    {
      v36[243] = 1;
    }
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)v36 + 29, 0);
  ObfDereferenceObject(v36);
  if ( SharedResourceNtObject < 0 )
  {
    if ( !*((_QWORD *)&Destination[4] + 1) )
    {
      WdLogSingleEntry3(3LL, (__int64)Object, (__int64)Current, SharedResourceNtObject);
      WdLogGlobalForLineNumber = 2541;
    }
    Object = 0LL;
    memset(v70, 0, sizeof(v70));
    goto LABEL_73;
  }
  if ( v6 == 1 )
  {
    v40 = (volatile void *)(a5 + 72);
    if ( a5 + 72 >= MmUserProbeAddress )
    {
      v40 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v40, (char *)&Destination[4] + 8, 8uLL);
  }
  else
  {
    *(_QWORD *)(a5 + 72) = *((_QWORD *)&Destination[4] + 1);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
  if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v44, &EventProfilerExit, v45, v57);
  }
  return 0LL;
}
