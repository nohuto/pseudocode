/*
 * XREFs of ?GetDisplayModeFromVidPnSource@DMMVIDPNTOPOLOGY@@QEBAJ_NIAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 * Callers:
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::GetDisplayModeFromVidPnSource(
        DMMVIDPNTOPOLOGY *this,
        char a2,
        unsigned int a3,
        struct _D3DDDI_RATIONAL *a4)
{
  DMMVIDPNPRESENTPATH *v5; // rcx
  DMMVIDPNTOPOLOGY *v6; // r10
  int v7; // r11d
  char *v8; // r10
  DMMVIDPNTOPOLOGY *v9; // rax
  __int64 result; // rax

  v5 = 0LL;
  v6 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  v7 = 32;
  if ( v6 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v8 = (char *)v6 - 8;
    if ( v8 )
    {
      do
      {
        if ( *(_DWORD *)(*((_QWORD *)v8 + 11) + 24LL) == a3 && *((_DWORD *)v8 + 26) < v7 )
        {
          v5 = (DMMVIDPNPRESENTPATH *)v8;
          v7 = *((_DWORD *)v8 + 26);
        }
        v9 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v8 + 1);
        v8 = (char *)v9 - 8;
        if ( v9 == (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
        {
          v8 = 0LL;
        }
      }
      while ( v8 );
      if ( v5 )
      {
        return DMMVIDPNPRESENTPATH::GetDisplayModeFromPath(v5, a2, a4);
      }
    }
  }
  WdLogSingleEntry3(2LL, a3, (__int64)this, -1071774919LL);
  result = 3223192377LL;
  WdLogGlobalForLineNumber = 1813;
  return result;
}
