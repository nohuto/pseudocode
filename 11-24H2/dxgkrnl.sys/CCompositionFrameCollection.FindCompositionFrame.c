/*
 * XREFs of ?FindCompositionFrame@CCompositionFrameCollection@@UEAAJ_KPEAPEAUICompositionFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionFrameCollection::FindCompositionFrame(
        CCompositionFrameCollection *this,
        __int64 a2,
        struct ICompositionFrame **a3)
{
  unsigned __int64 *v3; // rsi
  unsigned int v7; // r15d
  char *v8; // rbp
  __int64 i; // rdi
  __int64 v10; // rbx
  unsigned __int64 (__fastcall *v11)(CCompositionFrame *); // rax
  __int64 v12; // rax

  v3 = (unsigned __int64 *)((char *)this + 32);
  *a3 = 0LL;
  v7 = -1073741275;
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 4, 0);
  *((_BYTE *)v3 + 8) = 0;
  v8 = (char *)this + 16;
  for ( i = *((_QWORD *)this + 3); (char *)i != v8; i = *(_QWORD *)(i + 8) )
  {
    v10 = i - 16;
    v11 = *(unsigned __int64 (__fastcall **)(CCompositionFrame *))(*(_QWORD *)(i - 16) + 72LL);
    if ( v11 == CCompositionFrame::GetFrameId )
    {
      v12 = *(_QWORD *)(v10 + 192);
    }
    else
    {
      v12 = v11((CCompositionFrame *)(i - 16));
    }
    if ( v12 == a2 )
    {
      (**(void (__fastcall ***)(__int64))v10)(i - 16);
      v7 = 0;
      *a3 = (struct ICompositionFrame *)v10;
      break;
    }
  }
  if ( *((_BYTE *)v3 + 8) )
  {
    ExReleasePushLockExclusiveEx(v3, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v3, 0);
  }
  return v7;
}
