/*
 * XREFs of ?BoundBufferedOutput@CInteractionContextWrapper@@AEAAX_K@Z
 * Callers:
 *     ?AddBufferedOutput@CInteractionContextWrapper@@AEAAJII_KPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?PeekFirst@?$CQueue@PEAVCBufferedInteractionOutput@@@@QEAAPEAXPEAXPEAPEAVCBufferedInteractionOutput@@@Z
 */

void __fastcall CInteractionContextWrapper::BoundBufferedOutput(CInteractionContextWrapper *this, __int64 a2)
{
  bool v2; // cf
  __int64 *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rdi
  void *v7; // rsi
  __int64 *v8; // rcx
  __int64 v9; // rax
  void *v10; // rsi
  __int64 *v11; // rcx
  __int64 v12; // rax
  void *v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 138) < 0x7D0u;
  v3 = (__int64 *)((char *)this + 536);
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 560);
  v13 = 0LL;
  if ( v2 )
  {
    goto LABEL_2;
  }
  do
  {
    v10 = 0LL;
    EnterCriticalSection(v4);
    v11 = (__int64 *)*v3;
    if ( *(__int64 **)(*v3 + 8) != v3 || (v12 = *v11, *(__int64 **)(*v11 + 8) != v11) )
    {
LABEL_10:
      __fastfail(3u);
    }
    *v3 = v12;
    *(_QWORD *)(v12 + 8) = v3;
    if ( v11 != v3 )
    {
      v10 = (void *)v11[2];
      operator delete(v11);
      --*((_DWORD *)v3 + 4);
    }
    LeaveCriticalSection(v4);
    v13 = v10;
    operator delete(v10);
  }
  while ( *((_DWORD *)this + 138) >= 0x7D0u );
LABEL_2:
  while ( CQueue<CBufferedInteractionOutput *>::PeekFirst(v3, a2, &v13) )
  {
    v7 = v13;
    if ( (unsigned __int64)(a2 - *(_QWORD *)v13) <= 0x1E8480 )
    {
      break;
    }
    EnterCriticalSection(v4);
    v8 = (__int64 *)*v3;
    if ( *(__int64 **)(*v3 + 8) != v3 )
    {
      goto LABEL_10;
    }
    v9 = *v8;
    if ( *(__int64 **)(*v8 + 8) != v8 )
    {
      goto LABEL_10;
    }
    *v3 = v9;
    *(_QWORD *)(v9 + 8) = v3;
    if ( v8 != v3 )
    {
      operator delete(v8);
      --*((_DWORD *)v3 + 4);
    }
    LeaveCriticalSection(v4);
    operator delete(v7);
  }
}
