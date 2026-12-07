/*
 * XREFs of ?DiscardPreviousFrames@CCompositionFrameCollection@@UEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFrameId@CCompositionFrame@@UEBA_KXZ
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionFrameCollection::DiscardPreviousFrames(
        CCompositionFrameCollection *this,
        unsigned __int64 a2)
{
  unsigned __int64 *v2; // rsi
  CCompositionFrameCollection *i; // rdi
  unsigned __int64 (__fastcall *v6)(CCompositionFrame *); // rax
  CCompositionFrame *v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  CCompositionFrameCollection *v10; // r14

  v2 = (unsigned __int64 *)((char *)this + 32);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  *((_BYTE *)v2 + 8) = 1;
  for ( i = (CCompositionFrameCollection *)*((_QWORD *)this + 3);
        i != (CCompositionFrameCollection *)((char *)this + 16);
        i = v10 )
  {
    v6 = *(unsigned __int64 (__fastcall **)(CCompositionFrame *))(*((_QWORD *)i - 2) + 72LL);
    v7 = (CCompositionFrameCollection *)((char *)i - 16);
    v8 = v6 == CCompositionFrame::GetFrameId ? CCompositionFrame::GetFrameId(v7) : v6(v7);
    if ( v8 >= a2 )
    {
      break;
    }
    v9 = *(_QWORD *)i;
    v10 = (CCompositionFrameCollection *)*((_QWORD *)i + 1);
    if ( *(CCompositionFrameCollection **)(*(_QWORD *)i + 8LL) != i || *(CCompositionFrameCollection **)v10 != i )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    (*(void (__fastcall **)(__int64))(*((_QWORD *)i - 2) + 8LL))((__int64)i - 16);
  }
  if ( *((_BYTE *)v2 + 8) )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v2, 0);
  }
}
