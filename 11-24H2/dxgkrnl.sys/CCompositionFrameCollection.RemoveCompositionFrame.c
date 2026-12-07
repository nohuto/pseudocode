/*
 * XREFs of ?RemoveCompositionFrame@CCompositionFrameCollection@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCCompositionFrame@@IEAAPEAXI@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionFrameCollection::RemoveCompositionFrame(CCompositionFrameCollection *this, __int64 a2)
{
  unsigned int v4; // ebp
  CCompositionFrameCollection *i; // rsi
  unsigned __int64 (__fastcall *v6)(CCompositionFrame *__hidden); // rax
  __int64 v7; // rcx
  CCompositionFrameCollection *v8; // rcx
  CCompositionFrameCollection **v9; // rax
  __int64 (__fastcall *v10)(PVOID); // rax
  unsigned __int64 *v11; // rcx

  v4 = -1073741275;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  *((_BYTE *)this + 40) = 1;
  for ( i = (CCompositionFrameCollection *)*((_QWORD *)this + 3);
        i != (CCompositionFrameCollection *)((char *)this + 16);
        i = (CCompositionFrameCollection *)*((_QWORD *)i + 1) )
  {
    v6 = *(unsigned __int64 (__fastcall **)(CCompositionFrame *__hidden))(*((_QWORD *)i - 2) + 72LL);
    if ( v6 == CCompositionFrame::GetFrameId )
    {
      v7 = *((_QWORD *)i + 22);
    }
    else
    {
      v7 = v6((CCompositionFrameCollection *)((char *)i - 16));
    }
    if ( v7 == a2 )
    {
      v8 = *(CCompositionFrameCollection **)i;
      if ( *(CCompositionFrameCollection **)(*(_QWORD *)i + 8LL) != i
        || (v9 = (CCompositionFrameCollection **)*((_QWORD *)i + 1), *v9 != i) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      *((_QWORD *)v8 + 1) = v9;
      v10 = *(__int64 (__fastcall **)(PVOID))(*((_QWORD *)i - 2) + 8LL);
      if ( v10 == CCompositionFrame::Release )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)i - 2, 0xFFFFFFFF) == 1 )
        {
          CCompositionFrame::`scalar deleting destructor'((char *)i - 16);
        }
      }
      else
      {
        v10((char *)i - 16);
      }
      v4 = 0;
      break;
    }
  }
  v11 = (unsigned __int64 *)((char *)this + 32);
  if ( *((_BYTE *)this + 40) )
  {
    ExReleasePushLockExclusiveEx(v11, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v11, 0);
  }
  return v4;
}
