/*
 * XREFs of ?ReportInertiaStop@CInteraction@@QEAAJXZ
 * Callers:
 *     ?OnInteractionTrackerTransitionToIdle@InteractionSourceManager@@QEAAXW4ScrollState@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VIDCompositionInteractionStats@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteraction::ReportInertiaStop(CInteraction *this)
{
  CDxHandleBitmapRealization **v1; // rsi
  __int64 v3; // rcx
  unsigned int v4; // ebx
  signed __int32 LastError; // eax

  v1 = (CDxHandleBitmapRealization **)((char *)this + 1728);
  v3 = *((_QWORD *)this + 216);
  v4 = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 232LL))(v3, *((_QWORD *)g_pComposition + 116));
    Microsoft::WRL::ComPtr<IDCompositionInteractionStats>::InternalRelease(v1);
  }
  if ( !(unsigned int)ReportInertia(*((unsigned int *)this + 430), 6LL, 0LL, 0LL, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      return (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      return (unsigned int)LastError;
    }
  }
  return v4;
}
