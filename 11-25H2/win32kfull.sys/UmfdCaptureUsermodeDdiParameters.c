/*
 * XREFs of UmfdCaptureUsermodeDdiParameters
 * Callers:
 *     ?UmfdEscSendCompleteWaitReceive@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?CaptureUsermodeParameters@QueryAdvanceWidthsRequest@@UEAAXPEAX@Z
 *     ?CaptureUsermodeParameters@QueryFontDataRequest@@UEAAXPEAX@Z
 *     ?CaptureUsermodeParameters@QueryFontRequest@@UEAAXPEAX@Z
 *     ?Create@UmfdTls@@CAPEAV1@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall UmfdCaptureUsermodeDdiParameters(__int64 a1, __int64 a2)
{
  unsigned __int64 *CurrentThreadWin32Thread; // rax
  unsigned __int64 v3; // rcx
  __int64 v4; // rbx
  struct UmfdTls *v5; // rax
  QueryAdvanceWidthsRequest *v6; // rcx
  _QWORD *v7; // rdx
  void (*v8)(void); // rax

  CurrentThreadWin32Thread = (unsigned __int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (v3 + 8) & ((unsigned __int128)-(__int128)v3 >> 64);
  if ( !v4 )
  {
    return 3221225495LL;
  }
  v5 = *(struct UmfdTls **)(((v3 + 8) & ((unsigned __int128)-(__int128)v3 >> 64)) + 0x138);
  if ( !v5 )
  {
    v5 = UmfdTls::Create();
    *(_QWORD *)(v4 + 312) = v5;
    if ( !v5 )
    {
      return 3221225495LL;
    }
  }
  v6 = (QueryAdvanceWidthsRequest *)*((_QWORD *)v5 + 3);
  if ( v6 )
  {
    v7 = **(_QWORD ***)v5;
    if ( v7 )
    {
      v8 = *(void (**)(void))(*(_QWORD *)v6 + 40LL);
      if ( (char *)v8 == (char *)QueryAdvanceWidthsRequest::CaptureUsermodeParameters )
      {
        QueryAdvanceWidthsRequest::CaptureUsermodeParameters(v6, v7);
      }
      else if ( (char *)v8 == (char *)QueryFontDataRequest::CaptureUsermodeParameters )
      {
        QueryFontDataRequest::CaptureUsermodeParameters(v6, v7);
      }
      else if ( (char *)v8 == (char *)QueryFontRequest::CaptureUsermodeParameters )
      {
        QueryFontRequest::CaptureUsermodeParameters(v6, v7);
      }
      else
      {
        v8();
      }
    }
  }
  return 0LL;
}
