/*
 * XREFs of ?SetupPresentParameters@BLTENTRY@@QEAAJPEAVBLTQUEUE@@PEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@E@Z
 * Callers:
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AssignNull@DXGALLOCATIONREFERENCE@@QEAAXXZ
 *     ?DxgkpGetDodPrimaryInfo@@YAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@PEAU_D3DKMT_KMDOD_ESCAPE@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?SetPresentDodArg@PRESENTDODARG@@QEAAJPEAVDXGCONTEXT@@IPEAVDXGALLOCATION@@KEPEBUtagRECT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall BLTENTRY::SetupPresentParameters(
        BLTENTRY *this,
        struct BLTQUEUE *a2,
        struct DXGCONTEXT *a3,
        const struct _D3DKMT_PRESENT *a4,
        const struct _DXGKARG_PRESENT *a5,
        struct COREDEVICEACCESS *a6,
        unsigned __int8 a7)
{
  _EX_RUNDOWN_REF **v10; // r12
  __int64 v11; // rcx
  D3DKMT_HANDLE *p_hSource; // r14
  D3DKMT_HANDLE hDestination; // r8d
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  _EX_RUNDOWN_REF *v15; // rbx
  const struct tagRECT *v16; // r14
  const wchar_t *v18; // r9
  __int64 v19; // rbx
  void *v20; // rcx
  NTSTATUS v21; // eax
  void *v22; // rcx
  NTSTATUS v23; // eax
  int v24; // ebx
  _EX_RUNDOWN_REF **v25; // rcx
  __int64 v26; // rdx
  _EX_RUNDOWN_REF *HandleInformation; // [rsp+28h] [rbp-110h]
  PVOID Object; // [rsp+50h] [rbp-E8h] BYREF
  PVOID v29; // [rsp+58h] [rbp-E0h] BYREF
  struct COREDEVICEACCESS *v30; // [rsp+60h] [rbp-D8h]
  _EX_RUNDOWN_REF *v31; // [rsp+68h] [rbp-D0h] BYREF
  __int128 *v32; // [rsp+70h] [rbp-C8h]
  BLTENTRY *v33; // [rsp+78h] [rbp-C0h]
  struct DXGCONTEXT *v34; // [rsp+80h] [rbp-B8h]
  unsigned int v35[20]; // [rsp+90h] [rbp-A8h] BYREF
  __int128 v36; // [rsp+E0h] [rbp-58h] BYREF

  v33 = this;
  v34 = a3;
  v30 = a6;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v10 = (_EX_RUNDOWN_REF **)((char *)this + 32);
  v11 = *(_QWORD *)(*((_QWORD *)a3 + 2) + 40LL);
  p_hSource = &a4->hSource;
  if ( (a4->Flags.Value & 4) != 0 )
  {
    hDestination = *p_hSource;
  }
  else
  {
    hDestination = a4->hDestination;
  }
  AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(v11, (DXGALLOCATIONREFERENCE *)&v31, hDestination);
  DXGALLOCATIONREFERENCE::MoveAssign(v10, AllocationSafe);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v31);
  v15 = *v10;
  if ( !*v10 )
  {
    WdLogSingleEntry3(2LL, (__int64)a3, *p_hSource, -1073741811LL);
    WdLogGlobalForLineNumber = 111;
    HandleInformation = (_EX_RUNDOWN_REF *)*p_hSource;
    v18 = L"Context 0x%I64x: Invalid hAllocation specified: 0x%I64x, returning 0x%I64x";
LABEL_11:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      v18,
      (__int64)a3,
      (__int64)HandleInformation,
      -1073741811LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v16 = 0LL;
  if ( !a7 )
  {
    v26 = *((_QWORD *)a3 + 2);
    if ( *(_QWORD *)(*(_QWORD *)(v15[1].Count + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(v26 + 16) + 16LL) )
    {
      WdLogSingleEntry3(2LL, v26, (__int64)*v10, -1073741811LL);
      WdLogGlobalForLineNumber = 120;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        *((_QWORD *)a3 + 2),
        (__int64)*v10,
        -1073741811LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  if ( (*(_DWORD *)(v15[6].Count + 4) & 4) == 0 && !a7 )
  {
    WdLogSingleEntry3(2LL, (__int64)a3, (__int64)*v10, -1073741811LL);
    WdLogGlobalForLineNumber = 130;
    HandleInformation = *v10;
    v18 = L"Context 0x%I64x: Source allocation: 0x%I64x for Present is not DOD primary, returning 0x%I64x";
    goto LABEL_11;
  }
  *((_QWORD *)this + 65) = 0LL;
  if ( a7 )
  {
    *((_DWORD *)this + 130) = 1;
LABEL_9:
    *((_DWORD *)this + 16) = a4->Flags.0;
    *((_DWORD *)this + 14) = a4->FlipInterval;
    *((_DWORD *)this + 15) = a4->PresentCount;
    *((_OWORD *)this + 33) = 0LL;
    *((_OWORD *)this + 34) = 0LL;
    *((LARGE_INTEGER *)this + 67) = KeQueryPerformanceCounter(0LL);
    *((_QWORD *)this + 66) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    return 0LL;
  }
  if ( *((_BYTE *)a3 + 438) )
  {
    v24 = PRESENTDODARG::SetPresentDodArg(
            (BLTENTRY *)((char *)this + 72),
            a3,
            *(_DWORD *)(*((_QWORD *)this + 3) + 256LL),
            (struct DXGALLOCATION *)v15,
            0,
            0,
            0LL,
            a4,
            a5,
            v30);
    if ( v24 >= 0 )
    {
      *((_DWORD *)this + 130) |= 1u;
      goto LABEL_9;
    }
    v25 = v10;
  }
  else
  {
    memset(v35, 0, sizeof(v35));
    DxgkpGetDodPrimaryInfo(
      *((struct DXGDEVICE **)a3 + 2),
      (struct DXGALLOCATION *)v15,
      (struct _D3DKMT_KMDOD_ESCAPE *)v35);
    if ( !v35[8] )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 180;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Primary pitch invalid", 180LL, 0LL, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    v19 = *((_QWORD *)a3 + 7);
    v36 = 0LL;
    v32 = 0LL;
    if ( *(_DWORD *)v19 != -791674878 || (v20 = *(void **)(v19 + 16)) == 0LL || !*(_QWORD *)(v19 + 24) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 194;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid Dod esacpe", 194LL, 0LL, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    Object = 0LL;
    v21 = ObReferenceObjectByHandle(v20, 2u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
    *((_QWORD *)this + 5) = Object;
    if ( v21 < 0 )
    {
      return 3221225485LL;
    }
    v22 = *(void **)(v19 + 24);
    v29 = 0LL;
    v23 = ObReferenceObjectByHandle(v22, 2u, (POBJECT_TYPE)ExEventObjectType, 1, &v29, 0LL);
    *((_QWORD *)this + 6) = v29;
    if ( v23 < 0 )
    {
      return 3221225485LL;
    }
    if ( *(_QWORD *)(v19 + 32) == v19 + 32 && *(int *)(v19 + 40) < 0 )
    {
      v36 = *(_OWORD *)(v19 + 44);
      v16 = (const struct tagRECT *)&v36;
      v32 = &v36;
    }
    v24 = PRESENTDODARG::SetPresentDodArg(
            (BLTENTRY *)((char *)this + 72),
            a3,
            *(_DWORD *)(*((_QWORD *)this + 3) + 256LL),
            *((struct DXGALLOCATION **)this + 4),
            v35[8],
            v35[10],
            v16,
            a4,
            a5,
            v30);
    if ( v24 >= 0 )
    {
      goto LABEL_9;
    }
    v25 = (_EX_RUNDOWN_REF **)((char *)this + 32);
  }
  DXGALLOCATIONREFERENCE::AssignNull(v25);
  return (unsigned int)v24;
}
