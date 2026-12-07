/*
 * XREFs of ?DisplayID_GetFirstType7Desc@@YAJAEBUDisplayIDObj@@AEAPEBU_DISPLAYID_TYPE7_TIMING_BLOCK@@@Z
 * Callers:
 *     ?DisplayID_GetPreferredMode@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_PREFERRED_MODE_INFO@@@Z
 * Callees:
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DisplayID_GetFirstType7Desc(unsigned __int64 a1, const struct _DISPLAYID_TYPE7_TIMING_BLOCK **a2)
{
  int v2; // edi
  const struct _DISPLAYID_TYPE7_TIMING_BLOCK **v3; // r14
  __int64 v4; // rbx
  unsigned __int64 i; // rsi
  unsigned int v6; // r8d
  __int64 v7; // rax

  *a2 = 0LL;
  v2 = 0;
  v3 = a2;
  v4 = *(_QWORD *)a1;
  for ( i = a1; v2 < *(_DWORD *)(i + 20); ++v2 )
  {
    v6 = *(unsigned __int8 *)(v4 + 1);
    if ( v6 >= 3 )
    {
      a1 = v4 + 4;
      a2 = (const struct _DISPLAYID_TYPE7_TIMING_BLOCK **)((v4 + 4) & -(__int64)((_BYTE)v6 != 0));
      do
      {
        LOBYTE(a1) = *(_BYTE *)a2;
        if ( !*(_BYTE *)a2 )
        {
          break;
        }
        v7 = (unsigned int)*((unsigned __int8 *)a2 + 2) + 3;
        if ( (int)v6 < (int)v7 )
        {
          break;
        }
        if ( (_BYTE)a1 == 34 )
        {
          *v3 = (const struct _DISPLAYID_TYPE7_TIMING_BLOCK *)a2;
          return 0LL;
        }
        v6 -= v7;
        a2 = (const struct _DISPLAYID_TYPE7_TIMING_BLOCK **)((char *)a2 + v7);
      }
      while ( v6 >= 3 );
    }
    if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(a1, a2) )
    {
      a1 = *(unsigned __int8 *)(v4 + 1) + 5LL;
    }
    else
    {
      a1 = (unsigned __int8)(*(_BYTE *)(v4 + 1) + 5);
    }
    v4 += a1;
  }
  return 3221226021LL;
}
