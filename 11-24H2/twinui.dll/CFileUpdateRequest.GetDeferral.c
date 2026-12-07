/*
 * XREFs of ?GetDeferral@CFileUpdateRequest@@UEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CFileUpdateRequest::GetDeferral(
        CFileUpdateRequest *this,
        struct Windows::Storage::Provider::IFileUpdateRequestDeferral **a2,
        __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_CachedFileUpdater_FileUpdateRequest_Defer,
      a3,
      1u,
      &v6);
  }
  *a2 = 0LL;
  if ( *((_BYTE *)this + 40) )
  {
    return 2147483662LL;
  }
  else
  {
    return CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::_GetDeferral<CFileUpdateRequestDeferral>(
             (__int64)this + 24,
             a2);
  }
}
