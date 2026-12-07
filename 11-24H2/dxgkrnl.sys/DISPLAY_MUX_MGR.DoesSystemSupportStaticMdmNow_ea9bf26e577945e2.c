/*
 * XREFs of ?DoesSystemSupportStaticMdmNow@DISPLAY_MUX_MGR@@QEBAEAEAU_DISPLAYCONFIG_DISPLAYMUX_MUX_INFO@@@Z
 * Callers:
 *     ?DoesSystemSupportStaticMdmNow@DISPLAY_MUX_MGR@@QEBAEXZ
 *     ?LogMuxPairingStateTelemetry@DISPLAY_MUX_PAIRING@@AEBAXW4DISPLAYCONFIG_DISPLAYMUX_PAIRING_STATUS@@J_N@Z
 * Callees:
 *     <none>
 */

char __fastcall DISPLAY_MUX_MGR::DoesSystemSupportStaticMdmNow(
        DISPLAY_MUX_MGR *this,
        struct _DISPLAYCONFIG_DISPLAYMUX_MUX_INFO *a2)
{
  char v2; // bl
  unsigned int v4; // r8d

  v2 = 0;
  v4 = 4;
  if ( *((_DWORD *)this + 1) <= 4u )
  {
    v4 = *((_DWORD *)this + 1);
  }
  if ( v4 >= *(_DWORD *)a2 )
  {
    v4 = *(_DWORD *)a2;
  }
  if ( v4 >= *((_DWORD *)a2 + 89) )
  {
    v4 = *((_DWORD *)a2 + 89);
  }
  if ( v4 >= *((_DWORD *)a2 + 178) )
  {
    v4 = *((_DWORD *)a2 + 178);
  }
  if ( v4 == 4 )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 3075;
  }
  else
  {
    if ( v4 == 1 || !*(_BYTE *)this )
    {
      WdLogSingleEntry1(4LL, (int)v4);
      WdLogGlobalForLineNumber = 3085;
      return v2;
    }
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 3080;
  }
  v2 = 1;
  if ( *((_DWORD *)a2 + 180) != 2 )
  {
    WdLogSingleEntry1(4LL, *((int *)a2 + 180));
    v2 = 0;
    WdLogGlobalForLineNumber = 3093;
  }
  return v2;
}
