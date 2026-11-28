/*
 * XREFs of ??$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_W@Z @ 0x1800EE7A4
 * Callers:
 *     ?HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800EE514 (-HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::Find<wchar_t [4]>(__int64 *a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // r10d
  unsigned int v5; // r9d
  __int64 v6; // rcx
  int v7; // ebp
  __int64 v8; // rax
  unsigned int i; // edx
  __int64 v10; // rbx
  _WORD *v11; // r8
  int v12; // edi
  __int64 v13; // rax
  unsigned int j; // edx
  __int64 v15; // r11
  const wchar_t *v16; // r9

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
        for ( i = *(_DWORD *)(v6 + 4 * v8); ; i = *(_DWORD *)(v6 + 4LL * i) )
        {
          if ( *(_BYTE *)(v6 + 4LL * i + 7) != 0xFD )
          {
            v10 = *(_QWORD *)(a3 + 8);
            if ( (*(_DWORD *)(v6 + 4LL * i + 4) & 0xFFFFFFLL) == v10 )
              break;
          }
LABEL_10:
          if ( i == v7 )
            goto LABEL_14;
        }
        v11 = *(_WORD **)a3;
        while ( v10 )
        {
          if ( *(_WORD *)((char *)v11 + v6 + 12 + 4LL * i - *(_QWORD *)a3) != *v11 )
            goto LABEL_10;
          --v10;
          ++v11;
        }
        v5 = i;
      }
    }
LABEL_14:
    if ( v5 )
    {
      if ( *(_BYTE *)(v6 + 4LL * v5 + 7) >= 0xFEu )
      {
        v12 = *(_DWORD *)(v6 + 4LL * v5 + 8);
        v13 = v5 + ((2 * (*(_DWORD *)(v6 + 4LL * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v13 != v12 )
        {
          for ( j = *(_DWORD *)(v6 + 4 * v13);
                *(_BYTE *)(v6 + 4LL * j + 7) == 0xFD || (*(_DWORD *)(v6 + 4LL * j + 4) & 0xFFFFFF) != 3;
                j = *(_DWORD *)(v6 + 4LL * j) )
          {
LABEL_23:
            if ( j == v12 )
              return v3;
          }
          v15 = 3LL;
          v16 = L"ext";
          while ( v15 )
          {
            if ( *(const wchar_t *)((char *)v16 + v6 + 12 + 4LL * j - (_QWORD)L"ext") != *v16 )
              goto LABEL_23;
            --v15;
            ++v16;
          }
          return j;
        }
      }
      return v3;
    }
  }
  return v5;
}
