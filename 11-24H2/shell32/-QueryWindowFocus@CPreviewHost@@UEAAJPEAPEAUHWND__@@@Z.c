/*
 * XREFs of ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x180155740
 * Callers:
 *     ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ @ 0x1801556C4 (-QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ.c)
 * Callees:
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x18022E22C (-CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x180230838 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x180230880 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewHost::QueryWindowFocus(CRichPreviewThreadData **this, HWND *a2)
{
  HRESULT Instance; // ebx
  __int64 v6; // rdi
  DWORD dwindex[2]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  Instance = 0;
  if ( this[6] )
  {
    *(_QWORD *)dwindex = 0LL;
    Instance = CQueryFocusParams::CreateInstance((struct CQueryFocusParams **)dwindex);
    if ( Instance >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)dwindex + 32LL));
      v6 = *(_QWORD *)dwindex;
      Instance = CRichPreviewThreadData::_PostMessageToBGThread(this[6], 0x407u, 0LL, *(__int64 *)dwindex);
      if ( Instance < 0 )
      {
        CQueryFocusParams::Release((CQueryFocusParams *)v6);
      }
      else
      {
        dwindex[0] = 0;
        Instance = CoWaitForMultipleHandles(0, 0x1388u, 1u, (LPHANDLE)(v6 + 24), dwindex);
        if ( Instance >= 0 )
        {
          Instance = *(_DWORD *)(v6 + 16);
          *a2 = *(HWND *)(v6 + 8);
        }
      }
      CQueryFocusParams::Release((CQueryFocusParams *)v6);
    }
  }
  return (unsigned int)Instance;
}
