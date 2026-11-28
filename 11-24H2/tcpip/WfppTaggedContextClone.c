/*
 * XREFs of WfppTaggedContextClone @ 0x14005AE20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 */

__int64 __fastcall WfppTaggedContextClone(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  char v4; // r10
  char v5; // al
  char v6; // r11
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdi

  if ( a3 == 3 )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    LOBYTE(a4) = 1;
  }
  else
  {
    LOBYTE(a4) = 0;
    if ( a3 == 2 )
    {
      v5 = 0;
      v4 = 1;
      v6 = 0;
    }
    else
    {
      v4 = 0;
      if ( a3 == 1 )
      {
        v5 = 1;
        v6 = 0;
      }
      else
      {
        v5 = 0;
        if ( a3 == 4 )
        {
          v6 = 1;
        }
        else
        {
          v6 = 0;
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
  if ( v5 )
  {
    v7 = 3LL;
  }
  else if ( v4 )
  {
    v7 = 2LL;
  }
  else if ( (_BYTE)a4 )
  {
    v7 = 12LL;
  }
  else if ( v6 )
  {
    v7 = 13LL;
  }
LABEL_5:
  v8 = FwppNetBufferListEventNotify(a1, a2, v7, a4);
  v9 = v8;
  if ( !v8 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      (unsigned int)"FwppNetBufferListEventNotify",
      v8);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      (unsigned int)"WfppTaggedContextClone",
      v9);
  }
  return v9;
}
