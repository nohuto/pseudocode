/*
 * XREFs of OutputDuplPresent
 * Callers:
 *     DxgkOutputDuplPresent
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?OutputDuplPreIndirectPresent@@YAJPEAVDXGDEVICE@@IPEAPEAVDXGADAPTER@@PEA_K@Z
 *     ?OutputDuplPresentInternal@@YAJPEAVDXGADAPTER@@PEAVDXGCONTEXT@@PEAU_D3DKMT_OUTPUTDUPLPRESENT@@PEAPEAV2@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OutputDuplPresent(struct _D3DKMT_OUTPUTDUPLPRESENT *a1, struct _KTHREAD **a2)
{
  struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS::$A409EE896D278F5C017A650FBAD844EC::$1BE8774737E2D873D5DADE2689676029 Value; // eax
  D3DKMT_HANDLE hContext; // edx
  struct DXGDEVICE **v6; // rdi
  volatile signed __int64 *v7; // rsi
  unsigned __int64 v8; // rdx
  ULONG BroadcastContextCount; // esi
  __int64 v10; // rsi
  _QWORD *Pool2; // rax
  ULONG v12; // r15d
  __int64 v13; // r9
  unsigned int v14; // ebx
  DXGCONTEXTBYHANDLE *v16; // rcx
  D3DKMT_HANDLE hIndirectContext; // edx
  struct DXGCONTEXT *v18; // rdi
  D3DKMT_HANDLE v19; // ebx
  __int64 CurrentProcess; // rax
  D3DKMT_HANDLE v21; // ebx
  __int64 v22; // rax
  struct DXGADAPTER **v23; // rax
  int v24; // edi
  __int64 v25; // rsi
  D3DKMT_HANDLE v26; // eax
  struct _KTHREAD *v27; // r9
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // [rsp+28h] [rbp-D8h]
  DXGADAPTER *v32; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h]
  _BYTE v35[32]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v36; // [rsp+88h] [rbp-78h]
  _BYTE v37[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v38[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v39[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v40[24]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v41[6]; // [rsp+D8h] [rbp-28h] BYREF
  char v42; // [rsp+108h] [rbp+8h]
  struct DXGCONTEXT *v43; // [rsp+140h] [rbp+40h] BYREF
  struct DXGCONTEXT *v44; // [rsp+150h] [rbp+50h] BYREF

  Value = (struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS::$A409EE896D278F5C017A650FBAD844EC::$1BE8774737E2D873D5DADE2689676029)a1->Flags.Value;
  v32 = 0LL;
  if ( (*(_BYTE *)&Value & 8) != 0 )
  {
    hIndirectContext = a1->hIndirectContext;
    v44 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v39, hIndirectContext, a2, &v44, 0, 1);
    v18 = v44;
    if ( !v44 )
    {
      v19 = a1->hIndirectContext;
      CurrentProcess = PsGetCurrentProcess();
      WdLogSingleEntry3(3LL, -1073741811LL, CurrentProcess, v19);
      v16 = (DXGCONTEXTBYHANDLE *)v39;
      WdLogGlobalForLineNumber = 2728;
      goto LABEL_20;
    }
    v23 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v32);
    v24 = OutputDuplPreIndirectPresent(*((struct DXGDEVICE **)v18 + 2), a1->VidPnSourceId, v23, &v33);
    if ( v24 < 0 )
    {
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v39);
      goto LABEL_56;
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v39);
  }
  hContext = a1->hContext;
  v43 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v37, hContext, a2, &v43, 0, 1);
  v6 = (struct DXGDEVICE **)v43;
  if ( !v43 )
  {
    v21 = a1->hContext;
    v22 = PsGetCurrentProcess();
    WdLogSingleEntry3(3LL, -1073741811LL, v22, v21);
    WdLogGlobalForLineNumber = 2749;
    goto LABEL_19;
  }
  if ( !v32 )
  {
    v7 = *(volatile signed __int64 **)(*((_QWORD *)v43 + 2) + 1896LL);
    v32 = (DXGADAPTER *)v7;
    if ( v7 )
    {
      _InterlockedIncrement64(v7 + 3);
      v6 = (struct DXGDEVICE **)v43;
      v33 = -1LL;
    }
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v38, v6[2]);
  BroadcastContextCount = a1->BroadcastContextCount;
  if ( BroadcastContextCount > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v6, -1073741811LL);
    WdLogGlobalForLineNumber = 2769;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v38);
LABEL_19:
    v16 = (DXGCONTEXTBYHANDLE *)v37;
LABEL_20:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE(v16);
    if ( v32 )
    {
      DXGADAPTER::ReleaseReference(v32);
    }
    return 3221225485LL;
  }
  v10 = BroadcastContextCount + 1;
  P = 0LL;
  v36 = 0;
  if ( (unsigned int)v10 > 4 )
  {
    v8 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v10;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v10 < 8 )
    {
LABEL_32:
      WdLogSingleEntry0(3LL, v8);
      WdLogGlobalForLineNumber = 2776;
LABEL_52:
      if ( P != v35 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v36 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v38);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v37);
      v24 = -1073741801;
      goto LABEL_56;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v10, 'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = v35;
    P = v35;
    if ( (_DWORD)v10 )
    {
      memset(v35, 0, 8LL * (unsigned int)v10);
      Pool2 = P;
    }
  }
  v36 = v10;
  if ( !Pool2 )
  {
    goto LABEL_32;
  }
  *Pool2 = v6;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v40, a2);
  v12 = 0;
  while ( v12 < a1->BroadcastContextCount )
  {
    v25 = v12;
    v26 = (a1->BroadcastContext[v12] >> 6) & 0xFFFFFF;
    if ( v26 >= *((_DWORD *)a2 + 74) )
    {
      goto LABEL_40;
    }
    v27 = a2[35];
    if ( ((a1->BroadcastContext[v12] >> 25) & 0x60) != (*((_BYTE *)v27 + 16 * v26 + 8) & 0x60) )
    {
      goto LABEL_40;
    }
    if ( (*((_DWORD *)v27 + 4 * v26 + 2) & 0x2000) != 0 )
    {
      goto LABEL_40;
    }
    v28 = *((_DWORD *)v27 + 4 * v26 + 2) & 0x1F;
    if ( !v28 )
    {
      goto LABEL_40;
    }
    if ( v28 != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_40:
      v29 = 0LL;
      goto LABEL_41;
    }
    v29 = *((_QWORD *)v27 + 2 * v26);
LABEL_41:
    *((_QWORD *)P + ++v12) = v29;
    v30 = *((_QWORD *)P + v12);
    if ( !v30 || *(struct DXGDEVICE **)(v30 + 16) != v6[2] )
    {
      WdLogSingleEntry4(2LL, (__int64)v6, a1->BroadcastContext[v25], v25, -1073741811LL);
      v31 = a1->BroadcastContext[v25];
      WdLogGlobalForLineNumber = 2810;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v6,
        v31,
        v25,
        -1073741811LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
      goto LABEL_46;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v41,
    P,
    v36,
    v13,
    1);
  if ( !v42 )
  {
    v14 = OutputDuplPresentInternal(v32, (struct DXGCONTEXT *)v6, a1, (struct DXGCONTEXT **)P);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v41);
    if ( P != v35 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v36 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v38);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v37);
    if ( v32 )
    {
      DXGADAPTER::ReleaseReference(v32);
    }
    return v14;
  }
  if ( !v41[0] )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2825;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v41);
    goto LABEL_52;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 2830;
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v41);
LABEL_46:
  if ( P != v35 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v36 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v38);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v37);
  v24 = -1073741811;
LABEL_56:
  DXGADAPTER_REFERENCE::Assign(&v32, 0LL);
  return (unsigned int)v24;
}
