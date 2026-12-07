/*
 * XREFs of ?FillFailedStatus@@YAXPEAUD3DKMT_VIDPN_SOURCE_MASKS@@J@Z
 * Callers:
 *     ?BuildSetTimingsPathInfoFromClientVidPn@VIDPN_MGR@@AEBAJKQEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAK2AEAV?$unique_ptr@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@U?$default_delete@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@@wistd@@@wistd@@AEAV?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@5@4@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     _lambda_fe0a1c8bb5d899668299a10802864297_::operator()
 * Callees:
 *     <none>
 */

void __fastcall FillFailedStatus(struct D3DKMT_VIDPN_SOURCE_MASKS *a1, int a2)
{
  unsigned int v2; // r8d
  _DWORD *v3; // r9
  int v4; // eax

  v2 = 0;
  v3 = (_DWORD *)((char *)a1 + 88);
  do
  {
    v4 = *((_DWORD *)a1 + 21);
    if ( _bittest(&v4, v2) )
    {
      *v3 = a2;
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 0x10 );
}
