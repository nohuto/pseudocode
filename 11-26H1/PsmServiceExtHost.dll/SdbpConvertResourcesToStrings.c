/*
 * XREFs of SdbpConvertResourcesToStrings
 * Callers:
 *     SdbpReadApphelpDisplayResources
 * Callees:
 *     AslStringDuplicate
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpExpandSummaryMsg
 *     SdbpGetRCIDStringCopy
 */

__int64 __fastcall SdbpConvertResourcesToStrings(_RTL_RUN_ONCE *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 *v5; // r14
  void *RCIDStringCopy; // rax
  int v10; // edx
  __int64 *v11; // rsi
  HMODULE v12; // rcx
  void *v13; // rax
  int v14; // edx
  HMODULE v15; // rcx
  wchar_t *v16; // rbp
  void *v17; // rbx
  unsigned int FirstTag; // eax
  _WORD *StringTagPtr; // rax
  unsigned int v20; // eax
  _WORD *v21; // rax
  wchar_t *v23; // [rsp+20h] [rbp-28h]

  v5 = a4 + 8;
  RCIDStringCopy = SdbpGetRCIDStringCopy(*(HMODULE *)a3, *(_DWORD *)(a3 + 8));
  v10 = *(_DWORD *)(a3 + 12);
  v11 = a4 + 9;
  v12 = *(HMODULE *)a3;
  *v5 = (__int64)RCIDStringCopy;
  v13 = SdbpGetRCIDStringCopy(v12, v10);
  v14 = *(_DWORD *)(a3 + 16);
  v15 = *(HMODULE *)a3;
  a4[9] = v13;
  v16 = (wchar_t *)SdbpGetRCIDStringCopy(v15, v14);
  v17 = SdbpGetRCIDStringCopy(*(HMODULE *)a3, *(_DWORD *)(a3 + 20));
  if ( !*v5 )
  {
    FirstTag = SdbFindFirstTag((__int64)a1, a2, 24582);
    if ( FirstTag )
    {
      StringTagPtr = (_WORD *)SdbGetStringTagPtr(a1, FirstTag);
      AslStringDuplicate(v5, StringTagPtr);
    }
  }
  if ( !*v11 )
  {
    v20 = SdbFindFirstTag((__int64)a1, a2, 24581);
    if ( v20 )
    {
      v21 = (_WORD *)SdbGetStringTagPtr(a1, v20);
      AslStringDuplicate(a4 + 9, v21);
    }
  }
  if ( v16 )
  {
    a4[10] = SdbpExpandSummaryMsg(v16, *v5, *v11, (__int64)v17, v23);
  }
  return 1LL;
}
