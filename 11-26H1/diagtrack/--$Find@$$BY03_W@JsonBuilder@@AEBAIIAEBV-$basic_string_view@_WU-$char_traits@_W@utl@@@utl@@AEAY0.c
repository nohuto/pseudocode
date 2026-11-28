/*
 * XREFs of ??$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_W@Z @ 0x18009A1C4
 * Callers:
 *     ?HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18009BE5C (-HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::Find<wchar_t [4]>(__int64 *a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // r10d
  unsigned int v5; // r9d
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // r8
  unsigned int i; // edx
  unsigned int *v10; // rbx
  __int64 v11; // r11
  _WORD *v12; // r8
  int v13; // edi
  __int64 v14; // r8
  unsigned int j; // edx
  unsigned int *v16; // r8
  __int64 v17; // r11
  const wchar_t *v18; // r9

  v3 = 0;
  v5 = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v6 = *a1;
    if ( *(_BYTE *)(v6 + 4LL * a2 + 7) >= 0xFEu )
    {
      v7 = *(_DWORD *)(v6 + 4LL * a2 + 8);
      v8 = a2 + ((2 * (*(_DWORD *)(v6 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v8 != v7 )
      {
        for ( i = *(_DWORD *)(v6 + 4 * v8); ; i = *v10 )
        {
          v10 = (unsigned int *)(v6 + 4LL * i);
          if ( *((_BYTE *)v10 + 7) != 0xFD )
          {
            v11 = *(_QWORD *)(a3 + 8);
            if ( (v10[1] & 0xFFFFFFLL) == v11 )
              break;
          }
LABEL_11:
          if ( i == v7 )
            goto LABEL_14;
        }
        v12 = *(_WORD **)a3;
        while ( v11 )
        {
          if ( *(_WORD *)((char *)v12 + (_QWORD)v10 - *(_QWORD *)a3 + 12) != *v12 )
            goto LABEL_11;
          --v11;
          ++v12;
        }
        v5 = i;
      }
    }
LABEL_14:
    if ( v5 )
    {
      if ( *(_BYTE *)(v6 + 4LL * v5 + 7) >= 0xFEu )
      {
        v13 = *(_DWORD *)(v6 + 4LL * v5 + 8);
        v14 = v5 + ((2 * (*(_DWORD *)(v6 + 4LL * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v14 != v13 )
        {
          for ( j = *(_DWORD *)(v6 + 4 * v14); ; j = *v16 )
          {
            v16 = (unsigned int *)(v6 + 4LL * j);
            if ( *((_BYTE *)v16 + 7) != 0xFD && (v16[1] & 0xFFFFFF) == 3 )
              break;
LABEL_24:
            if ( j == v13 )
              return v3;
          }
          v17 = 3LL;
          v18 = L"ext";
          while ( v17 )
          {
            if ( *(const wchar_t *)((char *)v18 + (char *)v16 - (char *)L"ext" + 12) != *v18 )
              goto LABEL_24;
            --v17;
            ++v18;
          }
          return j;
        }
      }
      return v3;
    }
  }
  return v5;
}
