/*
 * XREFs of ?GrepGetFontUnicodeRanges@@YAKAEAVUDCOBJ@@PEAUtagGLYPHSET@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetFontUnicodeRanges
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@HKAEBUTag@1@@Z
 */

__int64 __fastcall GrepGetFontUnicodeRanges(struct UDCOBJ *a1, int *a2)
{
  __int64 v2; // rax
  ULONG v3; // ebx
  int v5; // esi
  __int64 v6; // rdx
  struct _FD_GLYPHSET *v7; // rax
  __int64 v8; // rdx
  __int64 v10; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v12; // [rsp+58h] [rbp+20h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = 0;
  LODWORD(v12) = 13;
  v5 = 0;
  HIDWORD(v12) = *(unsigned __int16 *)(v2 + 12);
  v11 = 0LL;
  RFONTOBJ::vInit((RFONTOBJ *)&v11, a1, 0, 2u, (const struct RFONTOBJ::Tag *)&v12);
  if ( !v11 )
  {
LABEL_5:
    v3 = v5;
    goto LABEL_6;
  }
  v12 = *(__int64 **)(v11 + 120);
  v7 = PFEOBJ::pfdg((PFEOBJ *)&v12, v6);
  if ( v7 )
  {
    v5 = 4 * v7->cRuns + 16;
    if ( a2 )
    {
      if ( *a2 == v5 )
      {
        *a2 = v5;
        a2[2] = v7->cGlyphsSupported;
        a2[3] = v7->cRuns;
        a2[1] = 0;
        if ( (v7->flAccel & 2) != 0 )
        {
          a2[1] = 1;
        }
        if ( v7->cRuns )
        {
          do
          {
            v8 = v3;
            v10 = v3++;
            v10 *= 2LL;
            LOWORD(a2[v8 + 4]) = *(&v7->awcrun[0].wcLow + 4 * v10);
            HIWORD(a2[v8 + 4]) = *(&v7->awcrun[0].cGlyphs + 4 * v10);
          }
          while ( v3 < v7->cRuns );
        }
      }
      else
      {
        v5 = 0;
      }
    }
    PFEOBJ::vFreepfdg(&v12, v8);
    goto LABEL_5;
  }
LABEL_6:
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v11);
  return v3;
}
