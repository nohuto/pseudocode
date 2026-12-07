/*
 * XREFs of RtlpMuiRegGetOrAddString
 * Callers:
 *     _RtlMuiRegAddLIPParent
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegValidateInstalled
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpMuiRegGetLanguageSpec
 * Callees:
 *     RtlpMuiRegGetOrAddStringToPool
 *     RtlpMuiRegResizeStringPool
 */

__int64 __fastcall RtlpMuiRegGetOrAddString(__int64 a1, const wchar_t *a2, char a3, __int16 *a4)
{
  __int16 v4; // di
  int v9; // esi
  char v10; // r8
  unsigned __int16 *v11; // r10
  int v12; // edx
  unsigned int v13; // r11d
  int v14; // edx
  int v15; // eax
  int v16; // ecx
  int v17; // r8d
  __int64 result; // rax
  int v19; // [rsp+50h] [rbp+8h] BYREF

  v4 = -1;
  v19 = 0;
  if ( a1 && a2 && *a2 )
  {
    v9 = *(_DWORD *)a1 & 2;
    if ( !a3 || (v10 = 1, !v9) )
    {
      v10 = 0;
    }
    v4 = RtlpMuiRegGetOrAddStringToPool(*(_QWORD *)(a1 + 32), a2, v10, &v19);
    if ( v4 >= 0 )
    {
LABEL_22:
      result = 0LL;
      goto LABEL_24;
    }
    if ( a3 )
    {
      v11 = *(unsigned __int16 **)(a1 + 32);
      v12 = v19;
      if ( !v11 )
      {
        goto LABEL_20;
      }
      v13 = v11[2];
      if ( v19 < 0 )
      {
        v12 = 16;
      }
      v14 = v11[5] + v12;
      v15 = v11[2];
      if ( (unsigned int)v11[3] + 1 >= v13 )
      {
        v15 = v11[3] + 1;
      }
      v16 = v11[4];
      v17 = v16;
      if ( v14 >= v16 )
      {
        v17 = v14;
      }
      if ( (!v9 || v15 != v13 || v17 != v16)
        && (v11 = (unsigned __int16 *)RtlpMuiRegResizeStringPool(*(const void ***)(a1 + 32), v15, v17, v9 == 0)) == 0LL
        || (*(_DWORD *)a1 |= 2u,
            *(_QWORD *)(a1 + 32) = v11,
            v4 = RtlpMuiRegGetOrAddStringToPool((__int64)v11, a2, 1, 0LL),
            v4 < 0) )
      {
LABEL_20:
        result = 3221225495LL;
        goto LABEL_24;
      }
      goto LABEL_22;
    }
  }
  result = 3221225485LL;
LABEL_24:
  if ( a4 )
  {
    *a4 = v4;
  }
  return result;
}
