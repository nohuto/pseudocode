/*
 * XREFs of RtlpFilterandReplaceConsoleLanguages
 * Callers:
 *     LdrpMergeLangFallbackLists
 * Callees:
 *     __security_check_cookie
 *     GetNameFromLangListNode
 *     LdrpCreateLangFallbackList
 *     LdrpLangFallbackListAppendNode
 *     memset$thunk$772440563353939046
 *     RtlpConsoleFallbackNameFromLocaleName
 *     RtlpMuiRegFreeLanguageList
 */

__int64 __fastcall RtlpFilterandReplaceConsoleLanguages(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int16 a4,
        unsigned __int16 **a5)
{
  unsigned int v8; // edi
  int v10; // ebx
  int NameFromLangListNode; // eax
  __int64 v12; // rdx
  wchar_t *String; // rbx
  int appended; // eax
  unsigned __int16 *v15; // rdi
  unsigned int i; // r15d
  bool v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t *String2[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v21; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING v22; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[176]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = 0;
  v21 = 0LL;
  memset_thunk_772440563353939046(v23, 0, 0xAAuLL);
  *(_DWORD *)(&v22.MaximumLength + 1) = 0;
  LOWORD(v19) = 0;
  v18 = 0;
  *(_OWORD *)String2 = 0LL;
  if ( !a1 || !a2 || !a5 || !*a5 )
  {
    return 3221225485LL;
  }
  v10 = LdrpCreateLangFallbackList(&v21, a2, 25, 0);
  if ( v10 < 0 )
  {
LABEL_19:
    v15 = v21;
  }
  else
  {
    while ( v8 < *(unsigned __int16 *)(a1 + 4) )
    {
      LODWORD(String2[0]) = 11141120;
      String2[1] = (wchar_t *)v23;
      NameFromLangListNode = GetNameFromLangListNode(
                               a2,
                               (unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 6LL * v8),
                               (_UNICODE_STRING *)String2);
      v12 = 0LL;
      v10 = NameFromLangListNode;
      if ( NameFromLangListNode < 0 )
      {
        goto LABEL_19;
      }
      String = String2[1];
      v22.Buffer = 0LL;
      *(_DWORD *)&v22.Length = 0;
      LOBYTE(v12) = a3;
      if ( (int)RtlpConsoleFallbackNameFromLocaleName(String2[1], v12, &v18, &v22, a2, a4) >= 0 && v18 )
      {
        appended = LdrpLangFallbackListAppendNode(&v21, a2, 0, (__int16 *)&v19, v22.Buffer);
      }
      else
      {
        appended = LdrpLangFallbackListAppendNode(a5, a2, 0, (__int16 *)&v19, String);
      }
      v10 = appended;
      if ( appended < 0 )
      {
        goto LABEL_19;
      }
      ++v8;
    }
    v15 = v21;
    for ( i = 0; i < v15[2]; ++i )
    {
      LODWORD(String2[0]) = 11141120;
      String2[1] = (wchar_t *)v23;
      v10 = GetNameFromLangListNode(
              a2,
              (unsigned __int16 *)(*((_QWORD *)v15 + 3) + 6LL * i),
              (_UNICODE_STRING *)String2);
      if ( v10 < 0 )
      {
        break;
      }
      v10 = LdrpLangFallbackListAppendNode(a5, a2, 0, (__int16 *)&v19, String2[1]);
    }
  }
  if ( v15 )
  {
    RtlpMuiRegFreeLanguageList(v15);
  }
  if ( v10 < 0 )
  {
    if ( *a5 )
    {
      (*a5)[2] = 0;
    }
  }
  return (unsigned int)v10;
}
