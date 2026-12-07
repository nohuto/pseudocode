/*
 * XREFs of ?AddCompositionFrame@CCompositionFrameCollection@@UEAAXPEAUICompositionFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionFrameCollection::AddCompositionFrame(
        CCompositionFrameCollection *this,
        struct ICompositionFrame *a2)
{
  unsigned __int64 *v2; // rsi
  char *v5; // rdi
  _QWORD *v6; // rbx
  __int64 v7; // rax

  v2 = (unsigned __int64 *)((char *)this + 32);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  *((_BYTE *)v2 + 8) = 1;
  (**(void (__fastcall ***)(struct ICompositionFrame *))a2)(a2);
  v5 = (char *)this + 16;
  v6 = (_QWORD *)((char *)a2 + 16);
  v7 = *(_QWORD *)v5;
  if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 )
  {
    __fastfail(3u);
  }
  *v6 = v7;
  v6[1] = v5;
  *(_QWORD *)(v7 + 8) = v6;
  *(_QWORD *)v5 = v6;
  if ( *((_BYTE *)v2 + 8) )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v2, 0);
  }
}
