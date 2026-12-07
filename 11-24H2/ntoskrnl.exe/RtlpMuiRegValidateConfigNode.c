/*
 * XREFs of RtlpMuiRegValidateConfigNode
 * Callers:
 *     RtlpPopulateLanguageConfigList
 * Callees:
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetInstalledLanguageIndex
 */

__int64 __fastcall RtlpMuiRegValidateConfigNode(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  __int16 v5; // r8
  int InstalledLanguageIndex; // ebx
  const signed __int16 *v7; // rdi
  __int16 v8; // si
  __int16 v9; // bp
  unsigned __int8 v10; // r15
  __int16 v11; // r13
  __int16 v12; // r12
  __int16 v13; // dx
  char v14; // r9
  unsigned __int16 v15; // r8
  const signed __int16 *v17; // [rsp+40h] [rbp-58h] BYREF
  __int16 v19; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int16 v20; // [rsp+B0h] [rbp+18h] BYREF
  __int16 v21; // [rsp+B8h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 2);
  v19 = 0;
  v5 = *(_WORD *)a2;
  v20 = -1;
  InstalledLanguageIndex = RtlpMuiRegGetInstalledLanguageIndex(a1, v3 >> 14, v5, &v19);
  if ( InstalledLanguageIndex >= 0 )
  {
    v7 = (const signed __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v19);
    if ( _bittest16(v7, 0xCu) )
    {
      return (unsigned int)-1073741772;
    }
    v8 = 0;
    v9 = 0;
LABEL_5:
    if ( v9 < 6 )
    {
      v10 = (*(_WORD *)(a2 + 2) >> v9) & 3;
      if ( v10 )
      {
        if ( v7 )
        {
          v11 = 0;
          v12 = 0;
          v13 = *(_WORD *)(a2 + 2LL * v8 + 6);
          v21 = v13;
          while ( v12 < 8 )
          {
            v14 = ((unsigned __int16)v7[4] >> v12) & 3;
            v17 = 0LL;
            if ( RtlpMuiRegConfigMatchesInstalled(a1, v10, v13, v14, v7[v11 + 6], (__int64 *)&v17, &v20)
              && (!v17 || !_bittest16(v17, 0xCu))
              && ((*(_BYTE *)v7 & 4) == 0 || v17) )
            {
              v15 = v20;
              v7 = v17;
              if ( v20 != 0xFFFF )
              {
                *(_WORD *)(a2 + 2) = (2 << (2 * v8)) | *(_WORD *)(a2 + 2) & ~(3 << (2 * v8));
                *(_WORD *)(a2 + 2LL * v8 + 6) = v15;
              }
              ++v8;
              v9 += 2;
              goto LABEL_5;
            }
            v13 = v21;
            ++v11;
            v12 += 2;
          }
        }
        return (unsigned int)-1073741772;
      }
      if ( !v8 )
      {
        return (unsigned int)-1073741823;
      }
    }
  }
  return (unsigned int)InstalledLanguageIndex;
}
