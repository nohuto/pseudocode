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
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGDEVICE **v8; // rdi
  volatile signed __int64 *v9; // rsi
  unsigned __int64 v10; // rdx
  ULONG BroadcastContextCount; // esi
  __int64 v12; // rsi
  _QWORD *Pool2; // rax
  ULONG v14; // r15d
  __int64 v15; // r9
  unsigned int v16; // ebx
  DXGCONTEXTBYHANDLE *v18; // rcx
  D3DKMT_HANDLE hIndirectContext; // edx
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct DXGCONTEXT *v22; // rdi
  D3DKMT_HANDLE v23; // ebx
  __int64 CurrentProcess; // rax
  D3DKMT_HANDLE v25; // ebx
  __int64 v26; // rax
  struct DXGADAPTER **v27; // rax
  int v28; // edi
  __int64 v29; // rsi
  D3DKMT_HANDLE v30; // eax
  struct _KTHREAD *v31; // r9
  int v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // [rsp+28h] [rbp-D8h]
  DXGADAPTER *v36; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v37; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h]
  _BYTE v39[32]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v40; // [rsp+88h] [rbp-78h]
  _BYTE v41[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v42[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v43[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v44[24]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v45[6]; // [rsp+D8h] [rbp-28h] BYREF
  char v46; // [rsp+108h] [rbp+8h]
  struct DXGCONTEXT *v47; // [rsp+140h] [rbp+40h] BYREF
  struct DXGCONTEXT *v48; // [rsp+150h] [rbp+50h] BYREF

  Value = (struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS::$A409EE896D278F5C017A650FBAD844EC::$1BE8774737E2D873D5DADE2689676029)a1->Flags.Value;
  v36 = 0LL;
  if ( (*(_BYTE *)&Value & 8) != 0 )
  {
    hIndirectContext = a1->hIndirectContext;
    v48 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v43, hIndirectContext, a2, &v48, 0, 1);
    v22 = v48;
    if ( !v48 )
    {
      v23 = a1->hIndirectContext;
      CurrentProcess = PsGetCurrentProcess(v21, v20);
      WdLogSingleEntry3(3LL, -1073741811LL, CurrentProcess, v23);
      v18 = (DXGCONTEXTBYHANDLE *)v43;
      WdLogGlobalForLineNumber = 2728;
      goto LABEL_20;
    }
    v27 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v36);
    v28 = OutputDuplPreIndirectPresent(*((struct DXGDEVICE **)v22 + 2), a1->VidPnSourceId, v27, &v37);
    if ( v28 < 0 )
    {
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v43);
      goto LABEL_56;
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v43);
  }
  hContext = a1->hContext;
  v47 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v41, hContext, a2, &v47, 0, 1);
  v8 = (struct DXGDEVICE **)v47;
  if ( !v47 )
  {
    v25 = a1->hContext;
    v26 = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry3(3LL, -1073741811LL, v26, v25);
    WdLogGlobalForLineNumber = 2749;
    goto LABEL_19;
  }
  if ( !v36 )
  {
    v9 = *(volatile signed __int64 **)(*((_QWORD *)v47 + 2) + 1896LL);
    v36 = (DXGADAPTER *)v9;
    if ( v9 )
    {
      _InterlockedIncrement64(v9 + 3);
      v8 = (struct DXGDEVICE **)v47;
      v37 = -1LL;
    }
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42, v8[2]);
  BroadcastContextCount = a1->BroadcastContextCount;
  if ( BroadcastContextCount > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v8, -1073741811LL);
    WdLogGlobalForLineNumber = 2769;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
LABEL_19:
    v18 = (DXGCONTEXTBYHANDLE *)v41;
LABEL_20:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE(v18);
    if ( v36 )
    {
      DXGADAPTER::ReleaseReference(v36);
    }
    return 3221225485LL;
  }
  v12 = BroadcastContextCount + 1;
  P = 0LL;
  v40 = 0;
  if ( (unsigned int)v12 > 4 )
  {
    v10 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v12;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v12 < 8 )
    {
LABEL_32:
      WdLogSingleEntry0(3LL, v10);
      WdLogGlobalForLineNumber = 2776;
LABEL_52:
      if ( P != v39 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v40 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v41);
      v28 = -1073741801;
      goto LABEL_56;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v12, 'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = v39;
    P = v39;
    if ( (_DWORD)v12 )
    {
      memset(v39, 0, 8LL * (unsigned int)v12);
      Pool2 = P;
    }
  }
  v40 = v12;
  if ( !Pool2 )
  {
    goto LABEL_32;
  }
  *Pool2 = v8;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v44, a2);
  v14 = 0;
  while ( v14 < a1->BroadcastContextCount )
  {
    v29 = v14;
    v30 = (a1->BroadcastContext[v14] >> 6) & 0xFFFFFF;
    if ( v30 >= *((_DWORD *)a2 + 74) )
    {
      goto LABEL_40;
    }
    v31 = a2[35];
    if ( ((a1->BroadcastContext[v14] >> 25) & 0x60) != (*((_BYTE *)v31 + 16 * v30 + 8) & 0x60) )
    {
      goto LABEL_40;
    }
    if ( (*((_DWORD *)v31 + 4 * v30 + 2) & 0x2000) != 0 )
    {
      goto LABEL_40;
    }
    v32 = *((_DWORD *)v31 + 4 * v30 + 2) & 0x1F;
    if ( !v32 )
    {
      goto LABEL_40;
    }
    if ( v32 != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_40:
      v33 = 0LL;
      goto LABEL_41;
    }
    v33 = *((_QWORD *)v31 + 2 * v30);
LABEL_41:
    *((_QWORD *)P + ++v14) = v33;
    v34 = *((_QWORD *)P + v14);
    if ( !v34 || *(struct DXGDEVICE **)(v34 + 16) != v8[2] )
    {
      WdLogSingleEntry4(2LL, (__int64)v8, a1->BroadcastContext[v29], v29, -1073741811LL);
      v35 = a1->BroadcastContext[v29];
      WdLogGlobalForLineNumber = 2810;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v8,
        v35,
        v29,
        -1073741811LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v44);
      goto LABEL_46;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v44);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v45,
    P,
    v40,
    v15,
    1);
  if ( !v46 )
  {
    v16 = OutputDuplPresentInternal(v36, (struct DXGCONTEXT *)v8, a1, (struct DXGCONTEXT **)P);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v45);
    if ( P != v39 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v40 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v41);
    if ( v36 )
    {
      DXGADAPTER::ReleaseReference(v36);
    }
    return v16;
  }
  if ( !v45[0] )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2825;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v45);
    goto LABEL_52;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 2830;
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v45);
LABEL_46:
  if ( P != v39 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v40 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v41);
  v28 = -1073741811;
LABEL_56:
  DXGADAPTER_REFERENCE::Assign(&v36, 0LL);
  return (unsigned int)v28;
}
