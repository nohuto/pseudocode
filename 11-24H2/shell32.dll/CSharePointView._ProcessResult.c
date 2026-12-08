/*
 * XREFs of ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z
 * Callers:
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z
 * Callees:
 *     ?_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CSharePointView::_ProcessResult(
        CSharePointView *this,
        const char *a2,
        char *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  _BOOL8 v8; // rcx
  int v9; // ebx
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  PCSTR psz2; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v13[2048]; // [rsp+40h] [rbp-C0h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
  }
  *(_WORD *)a3 = 0;
  *a5 = 0;
  if ( StrCmpNA("<html><head><title>vermeer RPC packet</title></head>\n<body>\n", a2, 60) )
  {
    v9 = -2147467259;
    goto LABEL_20;
  }
  v11 = 0;
  psz2 = a2 + 60;
  v9 = 0;
  while ( (unsigned int)CSharePointView::_GetNextToken((CSharePointView *)v8, (char **)&psz2, &v11, v13) )
  {
    switch ( v11 )
    {
      case 1u:
LABEL_15:
        if ( v9 < 0 )
        {
          goto LABEL_20;
        }
        break;
      case 2u:
        if ( v13[0] == 47 && v13[1] )
        {
          v9 = StringCchCopyW(a3, 260LL, (char *)v13);
        }
        goto LABEL_15;
      case 3u:
        v9 = StringCchCopyW((char *)a5, 260LL, (char *)v13);
        if ( v9 < 0 )
        {
          goto LABEL_20;
        }
        v8 = *a5 == 0;
        *((_DWORD *)this + 454) = v8;
        break;
      default:
        v9 = -2147418113;
        goto LABEL_20;
    }
  }
  v9 = StrCmpNA("</body>\n</html>", psz2, 15) != 0 ? 0x80004005 : 0;
LABEL_20:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, v9);
  }
  return (unsigned int)v9;
}
