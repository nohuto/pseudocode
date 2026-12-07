/*
 * XREFs of RtlpMUIRegPatchLicenseInfortmation
 * Callers:
 *     RtlGetThreadPreferredUILanguages
 * Callees:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpIsALicensedLIPLanguage
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     wcslen
 */

__int64 __fastcall RtlpMUIRegPatchLicenseInfortmation(__int64 a1)
{
  int v1; // r15d
  bool v3; // cc
  wchar_t *Heap; // r13
  int v5; // edx
  int v6; // ebx
  char v7; // di
  __int64 v8; // r14
  unsigned __int16 *v9; // rdx
  int v10; // eax
  wchar_t *Buffer; // rbp
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  size_t v18; // rax
  LCID v20; // ecx
  _UNICODE_STRING String; // [rsp+20h] [rbp-38h] BYREF
  __int16 v22; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  v22 = 0;
  String = 0LL;
  if ( !a1 )
  {
    return 3221225473LL;
  }
  v3 = *(_WORD *)(a1 + 4) <= 0x40u;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( !v3 )
  {
    return 3221225473LL;
  }
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
  if ( !Heap )
  {
    return 3221225495LL;
  }
  v5 = *(unsigned __int16 *)(a1 + 4);
  v6 = v5 - 1;
  if ( v5 - 1 >= 0 )
  {
    v7 = v5 - 1;
    v8 = 6LL * *(unsigned __int16 *)(a1 + 4) - 6;
    while ( 1 )
    {
      v9 = (unsigned __int16 *)(v8 + *(_QWORD *)(a1 + 24));
      v10 = *v9;
      if ( (_WORD)v10 )
      {
        break;
      }
LABEL_23:
      --v7;
      v8 -= 6LL;
      if ( --v6 < 0 )
      {
        goto LABEL_24;
      }
    }
    Buffer = Heap;
    String.Buffer = Heap;
    *(_DWORD *)&String.Length = 11141120;
    if ( !g_RegInfo || !v9 )
    {
      goto LABEL_22;
    }
    switch ( v10 )
    {
      case 2:
        v12 = 28LL * (__int16)v9[2];
        v13 = *(_QWORD *)(*((_QWORD *)g_RegInfo + 3) + 16LL);
        v14 = *(__int16 *)(v12 + v13 + 6);
        if ( (__int16)v14 > 0 )
        {
          v15 = *((_QWORD *)g_RegInfo + 4);
          *(_QWORD *)&String.Length = 0LL;
          v16 = *(__int16 *)(*(_QWORD *)(v15 + 16) + 2 * v14);
          v17 = *(_QWORD *)(v15 + 24);
          Buffer = (wchar_t *)(v17 + 2 * v16);
          if ( Buffer )
          {
            v18 = 2 * wcslen((const wchar_t *)(v17 + 2 * v16));
            if ( v18 >= 0xFFFE )
            {
              LOWORD(v18) = -4;
            }
            String.Length = v18;
            String.MaximumLength = v18 + 2;
          }
LABEL_15:
          if ( v1 >= 0 )
          {
            if ( *((_DWORD *)g_RegInfo + 30) >= 0x3E8u )
            {
              if ( (int)RtlpIsALicensedRegularLanguage(g_RegInfo, Buffer) < 0
                && (int)RtlpIsALicensedLIPLanguage((__int64)g_RegInfo, Buffer) < 0 )
              {
                goto LABEL_22;
              }
              goto LABEL_21;
            }
            if ( (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)g_RegInfo, Buffer, 1, &v22) >= 0 )
            {
LABEL_21:
              *(_QWORD *)(a1 + 32) |= 1LL << v7;
            }
          }
LABEL_22:
          v1 = 0;
          goto LABEL_23;
        }
        if ( !*(_WORD *)(v12 + v13 + 4) )
        {
LABEL_29:
          v1 = -1073741595;
          goto LABEL_15;
        }
        v20 = *(unsigned __int16 *)(v12 + v13 + 4);
        break;
      case 1:
        v20 = (__int16)v9[2];
        break;
      case 3:
        RtlInitUnicodeString(
          &String,
          (PCWSTR)(*(_QWORD *)(*((_QWORD *)g_RegInfo + 4) + 24LL)
                 + 2LL * *(__int16 *)(*(_QWORD *)(*((_QWORD *)g_RegInfo + 4) + 16LL) + 2LL * (__int16)v9[2])));
        goto LABEL_34;
      default:
        goto LABEL_29;
    }
    if ( !RtlLCIDToCultureName(v20, &String) )
    {
      Buffer = String.Buffer;
      goto LABEL_29;
    }
LABEL_34:
    Buffer = String.Buffer;
    goto LABEL_15;
  }
LABEL_24:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return 0LL;
}
