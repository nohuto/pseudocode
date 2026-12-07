/*
 * XREFs of WfppTaggedContextClone
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sd
 */

__int64 __fastcall WfppTaggedContextClone(__int64 a1, __int64 a2, int a3)
{
  char v3; // r10
  char v4; // al
  char v5; // r11
  char v6; // r9
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-18h]

  if ( a3 == 3 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 1;
  }
  else
  {
    v6 = 0;
    if ( a3 == 2 )
    {
      v4 = 0;
      v3 = 1;
      v5 = 0;
    }
    else
    {
      v3 = 0;
      if ( a3 == 1 )
      {
        v4 = 1;
        v5 = 0;
      }
      else
      {
        v4 = 0;
        if ( a3 == 4 )
        {
          v5 = 1;
        }
        else
        {
          v5 = 0;
          if ( a3 == 5 )
          {
            v7 = 14LL;
            goto LABEL_5;
          }
        }
      }
    }
  }
  v7 = 1LL;
  if ( v4 )
  {
    v7 = 3LL;
  }
  else if ( v3 )
  {
    v7 = 2LL;
  }
  else if ( v6 )
  {
    v7 = 12LL;
  }
  else if ( v5 )
  {
    v7 = 13LL;
  }
LABEL_5:
  v8 = FwppNetBufferListEventNotify(a1, a2, v7);
  v9 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      "FwppNetBufferListEventNotify",
      v8);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v11) = v9;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      "WfppTaggedContextClone",
      v11);
  }
  return v9;
}
