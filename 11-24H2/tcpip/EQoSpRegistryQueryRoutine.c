/*
 * XREFs of EQoSpRegistryQueryRoutine @ 0x14025BC00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_lS @ 0x140173D0C (WPP_SF_lS.c)
 *     EQoSpPolicyParseAppName @ 0x140259D64 (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseDSCP @ 0x14025A0B4 (EQoSpPolicyParseDSCP.c)
 *     EQoSpPolicyParseIP @ 0x14025A2D0 (EQoSpPolicyParseIP.c)
 *     EQoSpPolicyParseIPPrefix @ 0x14025A5A0 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpPolicyParsePort @ 0x14025A7A8 (EQoSpPolicyParsePort.c)
 *     EQoSpPolicyParseProtocol @ 0x14025AB08 (EQoSpPolicyParseProtocol.c)
 *     EQoSpPolicyParseThrottle @ 0x14025AC98 (EQoSpPolicyParseThrottle.c)
 *     EQoSpPolicyParseUrl @ 0x14025AE94 (EQoSpPolicyParseUrl.c)
 *     EQoSpPolicyParseVersion @ 0x14025B410 (EQoSpPolicyParseVersion.c)
 */

__int64 __fastcall EQoSpRegistryQueryRoutine(__int64 a1, int a2, WCHAR *a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned __int8 v14; // r9
  int v15; // eax
  char v16; // r9
  unsigned int v17; // ecx

  if ( a2 == *(_DWORD *)(a6 + 12) )
  {
    v8 = *(_DWORD *)(a6 + 8);
    if ( v8 <= 0x40 )
    {
      if ( v8 == 64 )
      {
        v16 = 0;
      }
      else
      {
        v9 = v8 - 1;
        if ( !v9 )
        {
          v15 = EQoSpPolicyParseVersion(a5, (__int64)a3, a4);
          goto LABEL_44;
        }
        v10 = v9 - 1;
        if ( !v10 )
        {
          v15 = EQoSpPolicyParseProtocol(a5, a3, a4);
          goto LABEL_44;
        }
        v11 = v10 - 2;
        if ( !v11 )
        {
          v15 = EQoSpPolicyParseAppName(1, a5, a3, a4);
          goto LABEL_44;
        }
        v12 = v11 - 4;
        if ( v12 )
        {
          v13 = v12 - 8;
          if ( v13 )
          {
            if ( v13 == 16 )
            {
              v14 = 1;
LABEL_16:
              v15 = EQoSpPolicyParseIPPrefix(a5, a3, a4, v14);
              goto LABEL_44;
            }
LABEL_30:
            v17 = -1073741811;
            goto LABEL_46;
          }
          v15 = EQoSpPolicyParseIP(1, a5, (__int64)a3, a4, 1);
          goto LABEL_44;
        }
        v16 = 1;
      }
      v15 = EQoSpPolicyParsePort(a5, a3, a4, v16);
      goto LABEL_44;
    }
    if ( v8 == 128 )
    {
      v15 = EQoSpPolicyParseIP(1, a5, (__int64)a3, a4, 0);
    }
    else
    {
      if ( v8 == 256 )
      {
        v14 = 0;
        goto LABEL_16;
      }
      if ( v8 == 512 )
      {
        v15 = EQoSpPolicyParseDSCP(a5, a3, a4);
      }
      else if ( v8 == 1024 )
      {
        v15 = EQoSpPolicyParseThrottle(a5, a3, a4);
      }
      else
      {
        if ( v8 != 2048 )
        {
          if ( v8 == 4096 )
          {
            if ( a4 == 4 )
            {
              if ( *(_DWORD *)a3 )
                *(_WORD *)(a5 + 96) |= 0x20u;
              v17 = 0;
              goto LABEL_45;
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              WPP_SF_lS(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x3Eu,
                (__int64)a3,
                *(_DWORD *)(a5 + 16),
                *(const wchar_t **)(a5 + 24));
            }
          }
          goto LABEL_30;
        }
        v15 = EQoSpPolicyParseUrl(a5, (__int64)a3, a4);
      }
    }
LABEL_44:
    v17 = v15;
    if ( v15 >= 0 )
LABEL_45:
      *(_DWORD *)a5 |= *(_DWORD *)(a6 + 8);
LABEL_46:
    *(_DWORD *)(a5 + 4) = v17;
    result = v17;
    *(_QWORD *)(a5 + 8) = a6;
    return result;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_lS(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x4Cu,
      (__int64)a3,
      *(_DWORD *)(a5 + 16),
      *(const wchar_t **)(a5 + 24));
  }
  return 3221225485LL;
}
