/*
 * XREFs of ACPIEnumerateTables
 * Callers:
 *     ACPIEnumMapTableHandler
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ACPIEnumerateTables(__int64 a1, int *a2)
{
  unsigned int *v4; // rax
  unsigned int v5; // r10d
  int v6; // r9d
  unsigned int v7; // r8d
  __int64 i; // r11

  v4 = (unsigned int *)(*(__int64 (**)(void))(PmHalDispatchTable + 112))();
  if ( v4 && (v5 = *v4) != 0 )
  {
    if ( a2 )
    {
      v6 = 4 * v5;
      if ( *a2 >= 4 * v5 )
      {
        v7 = 0;
        for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
        {
          *(_DWORD *)(a1 + 4 * i) = **(_DWORD **)&v4[2 * i + 2];
        }
        *a2 = v6;
      }
      else
      {
        *a2 = v6;
        return (unsigned int)-1073741789;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0x1Eu,
        (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
    }
    return (unsigned int)-1072431079;
  }
  return v7;
}
