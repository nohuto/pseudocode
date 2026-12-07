/*
 * XREFs of ?StartPnPTransitionOnSession@DXGSESSIONDATA@@QEAAXPEAU_PNP_TRANS_TOKEN@@@Z
 * Callers:
 *     ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 *     ?StartPnPTransition@DXGSESSIONMGR@@QEAAPEAXPEAX_K@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

void __fastcall DXGSESSIONDATA::StartPnPTransitionOnSession(DXGSESSIONDATA *this, struct _PNP_TRANS_TOKEN *a2)
{
  unsigned int v2; // r9d
  struct _PNP_TRANS_TOKEN *v3; // rbp
  unsigned int v4; // edi
  DXGSESSIONDATA *v5; // rbx
  char v6; // r14
  unsigned int i; // r8d
  char v8; // si
  __int64 CurrentProcess; // rax
  int v10; // eax
  SIZE_T v11; // rax
  unsigned __int64 v12; // kr00_8
  char *v13; // rax
  char *v14; // rsi
  unsigned int v15; // ecx
  __int64 v16; // r8
  _QWORD *v17; // rdx
  __int64 v18; // r9
  _QWORD *v19; // rax
  __int64 v20; // rdx
  char *v21; // rax
  char **v22; // r8
  __int64 v23; // rdx
  char *v24; // rcx
  __int64 v25; // rcx
  struct _PNP_TRANS_TOKEN *v26; // rdx
  struct _PNP_TRANS_TOKEN **v27; // rcx
  _KEVENT *v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-88h]
  __int64 v30; // [rsp+28h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-58h] BYREF

  v2 = *((_DWORD *)this + 4726);
  v3 = a2;
  v4 = v2;
  v5 = this;
  v6 = 1;
  for ( i = 0; i < v2; ++i )
  {
    this = (DXGSESSIONDATA *)(32LL * i);
    a2 = *(struct _PNP_TRANS_TOKEN **)((char *)this + *((_QWORD *)v5 + 2364) + 8);
    if ( a2 )
    {
      if ( a2 == v3 )
      {
        return;
      }
      v6 = 0;
    }
    else
    {
      v4 = i;
    }
  }
  if ( *((_QWORD *)v5 + 2333) )
  {
    v8 = 0;
    memset(&ApcState, 0, sizeof(ApcState));
    CurrentProcess = PsGetCurrentProcess(this, a2);
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != *(_DWORD *)v5 )
    {
      v8 = 1;
      KeStackAttachProcess(*((PRKPROCESS *)v5 + 2348), &ApcState);
    }
    _InterlockedIncrement(*((volatile signed __int32 **)v5 + 2333));
    if ( v8 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
  }
  v10 = *((_DWORD *)v5 + 4726);
  if ( v4 == v10 )
  {
    *((_DWORD *)v5 + 4726) = 2 * v10;
    v12 = (unsigned int)(2 * v10);
    v11 = 32 * v12;
    if ( !is_mul_ok(v12, 0x20uLL) )
    {
      v11 = -1LL;
    }
    v13 = (char *)operator new[](v11, 0x4B677844u, POOL_FLAG_PAGED);
    v14 = v13;
    if ( !v13 )
    {
      WdLogSingleEntry2(6LL, *(unsigned int *)v5, *((unsigned int *)v5 + 4726));
      v30 = *((unsigned int *)v5 + 4726);
      v29 = *(unsigned int *)v5;
      WdLogGlobalForLineNumber = 4704;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to expend PnP transition record array for session 0x%I64x (new NumRecords = 0x%I64x).",
        v29,
        v30,
        0LL,
        0LL,
        0LL);
      *((_DWORD *)v5 + 4726) >>= 1;
      return;
    }
    memmove(v13, *((const void **)v5 + 2364), 32LL * v4);
    v15 = 0;
    if ( v4 )
    {
      while ( 1 )
      {
        v16 = 32LL * v15;
        v17 = (_QWORD *)(v16 + *((_QWORD *)v5 + 2364) + 16LL);
        v18 = *v17;
        if ( *(_QWORD **)(*v17 + 8LL) != v17 )
        {
          break;
        }
        v19 = (_QWORD *)v17[1];
        if ( (_QWORD *)*v19 != v17 )
        {
          break;
        }
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
        v20 = *(_QWORD *)&v14[v16 + 8];
        v21 = &v14[v16 + 16];
        v22 = *(char ***)(v20 + 32);
        v23 = v20 + 24;
        if ( *v22 != (char *)v23 )
        {
          break;
        }
        *(_QWORD *)v21 = v23;
        ++v15;
        *((_QWORD *)v21 + 1) = v22;
        *v22 = v21;
        *(_QWORD *)(v23 + 8) = v21;
        if ( v15 >= v4 )
        {
          goto LABEL_23;
        }
      }
LABEL_27:
      __fastfail(3u);
    }
LABEL_23:
    v24 = (char *)*((_QWORD *)v5 + 2364);
    if ( v24 != (char *)v5 + 18920 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v24);
    }
    *((_QWORD *)v5 + 2364) = v14;
  }
  v25 = 32LL * v4;
  *(_QWORD *)(v25 + *((_QWORD *)v5 + 2364)) = v5;
  *(_QWORD *)(*((_QWORD *)v5 + 2364) + v25 + 8) = v3;
  v26 = (struct _PNP_TRANS_TOKEN *)(v25 + *((_QWORD *)v5 + 2364) + 16LL);
  v27 = (struct _PNP_TRANS_TOKEN **)*((_QWORD *)v3 + 4);
  if ( *v27 != (struct _PNP_TRANS_TOKEN *)((char *)v3 + 24) )
  {
    goto LABEL_27;
  }
  *(_QWORD *)v26 = (char *)v3 + 24;
  *((_QWORD *)v26 + 1) = v27;
  *v27 = v26;
  *((_QWORD *)v3 + 4) = v26;
  ++*((_DWORD *)v3 + 1);
  v28 = (_KEVENT *)*((_QWORD *)v5 + 2362);
  if ( v28 )
  {
    if ( v6 )
    {
      KeResetEvent(v28);
    }
  }
}
