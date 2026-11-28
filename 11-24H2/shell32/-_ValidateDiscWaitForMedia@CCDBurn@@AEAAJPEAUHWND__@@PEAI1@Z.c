/*
 * XREFs of ?_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z @ 0x18025DC8C
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025DE20 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18001E840 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x18001E8A0 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_ValidateDiscWaitForMedia(CCDBurn *this, HWND a2, unsigned int *a3, unsigned int *a4)
{
  const unsigned __int16 *v4; // r14
  unsigned int v8; // esi
  bool v9; // cf
  int v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+24h] [rbp-1Ch] BYREF
  int v13; // [rsp+28h] [rbp-18h] BYREF
  int v14; // [rsp+2Ch] [rbp-14h] BYREF

  v14 = 0;
  v4 = (const unsigned __int16 *)((char *)this + 132);
  *a3 = 12584;
  *a4 = 12585;
  v8 = -2147020578;
  if ( (int)CCDBurn::_GetCachedMediaInfo((const unsigned __int16 *)this + 66, L"Set", &v14, 4u) >= 0 )
  {
    v11 = 0;
    CDBurn_IsLiveFS(v4, &v11);
    v12 = 0;
    if ( (int)CCDBurn::_GetCachedMediaInfo(v4, L"IsImapiDataBurnSupported", &v12, 4u) >= 0 )
    {
      v8 = -2147020581;
      if ( !v11 )
      {
        v11 = 0;
        CCDBurn::_GetCachedMediaInfo(v4, L"Imapi Media State", &v11, 4u);
        if ( (v11 & 8) != 0 )
        {
          v13 = 0;
          CCDBurn::_GetCachedMediaInfo(v4, L"Blank Disc", &v13, 4u);
          if ( !v13 )
          {
            v12 = 1;
            CCDBurn::_GetCachedMediaInfo(v4, L"IsImapiEraseSupported", &v12, 4u);
            v9 = v12 != 0;
            *a3 = 12598;
            *a4 = v9 ? 12599 : 12561;
            return v8;
          }
          *((_DWORD *)this + 179) = 1;
          return 0;
        }
        if ( (v11 & 0x4000) != 0 )
        {
          *a3 = 12601;
LABEL_16:
          *a4 = 12585;
          return v8;
        }
        if ( (v11 & 0x2000) != 0 )
        {
          *a3 = 12587;
          goto LABEL_16;
        }
        if ( v12 )
          return 0;
      }
      *a3 = 12582;
      goto LABEL_16;
    }
  }
  return v8;
}
