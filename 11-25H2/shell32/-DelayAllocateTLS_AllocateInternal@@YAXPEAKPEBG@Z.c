/*
 * XREFs of ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BC6D8
 * Callers:
 *     SHGetThreadUndoManager @ 0x18006B5C0 (SHGetThreadUndoManager.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D0F4 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AE360 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800AEBD0 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B015C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x1800BADC4 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800BBD4C (-InitializeDirectUI@@YAJXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BC64C (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 * Callees:
 *     ??$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z @ 0x1800BD538 (--$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall DelayAllocateTLS_AllocateInternal(unsigned int *a1, const unsigned __int16 *a2)
{
  DWORD v3; // eax
  const unsigned __int16 *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  v3 = TlsAlloc();
  if ( v3 != -1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, v3, -1) == -1 )
      DelayAllocateTLSTelemetry::Allocated<unsigned short const * &>(&v4);
    else
      TlsFree(v3);
  }
}
