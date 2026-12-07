/*
 * XREFs of ?DisplayID_GetNumberOfTimingDescriptors@@YAXAEBUDisplayIDObj@@AEAG1@Z
 * Callers:
 *     ?DisplayID_GetSupportedModes@@YAJPEBUDisplayIDObj@@PEAK1PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     ?IsValidBlock@DisplayID_Type7Timing_Parser@@QEBA_NXZ
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DisplayID_GetNumberOfTimingDescriptors(unsigned __int64 a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rsi
  int v6; // edi
  unsigned int v7; // r8d
  _BYTE *v8; // r9
  int v9; // r10d
  unsigned __int8 v10; // r11
  _BYTE *v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]

  v3 = *(_QWORD *)a1;
  v5 = a1;
  v6 = 0;
  *a2 = 0;
  for ( *a3 = 0; v6 < *(_DWORD *)(v5 + 20); ++v6 )
  {
    v7 = *(unsigned __int8 *)(v3 + 1);
    if ( v7 >= 3 )
    {
      a1 = v3 + 4;
      v8 = (_BYTE *)((v3 + 4) & -(__int64)((_BYTE)v7 != 0));
      do
      {
        if ( !*v8 )
        {
          break;
        }
        a1 = (unsigned __int8)v8[2];
        v9 = a1 + 3;
        if ( (int)v7 < v9 )
        {
          break;
        }
        if ( *v8 == 34 )
        {
          v11 = v8;
          v12 = a1 / 0x14;
          if ( DisplayID_Type7Timing_Parser::IsValidBlock((DisplayID_Type7Timing_Parser *)&v11) )
          {
            *a2 += v10;
          }
        }
        v7 -= v9;
        v8 += (unsigned int)v9;
      }
      while ( v7 >= 3 );
    }
    if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(a1, a2) )
    {
      a1 = *(unsigned __int8 *)(v3 + 1) + 5LL;
    }
    else
    {
      a1 = (unsigned __int8)(*(_BYTE *)(v3 + 1) + 5);
    }
    v3 += a1;
  }
}
