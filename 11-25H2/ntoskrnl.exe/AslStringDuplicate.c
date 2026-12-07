/*
 * XREFs of AslStringDuplicate
 * Callers:
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     AslPathToSystemPath
 *     AslpFileVerQueryBlock
 *     AslRegistryGetString
 *     AslRegWildcardFindFirst
 *     SdbpCheckMatchingRegistryValue
 *     SdbpGetManifestedMergeStubAlloc
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     RtlStringCchCopyW
 */

__int64 __fastcall AslStringDuplicate(wchar_t **a1, const wchar_t *a2)
{
  wchar_t *v4; // rdi
  const wchar_t *v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  wchar_t *v10; // rax
  NTSTATUS v11; // eax
  __int64 v13; // r8
  const char *v14; // r9

  *a1 = 0LL;
  v4 = 0LL;
  if ( !a2 )
  {
    goto LABEL_11;
  }
  v5 = a2;
  v6 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v5 )
    {
      break;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = v6 == 0 ? 0xC000000D : 0;
  v8 = (0x7FFFFFFF - v6) & -(__int64)(v6 != 0);
  if ( !v6 )
  {
    v14 = "RtlStringCchLengthW failed [%x]";
    v13 = 574LL;
    goto LABEL_15;
  }
  v9 = v8 + 1;
  if ( v8 + 1 < v8 )
  {
    v13 = 585LL;
LABEL_14:
    v14 = "SIZE_T arithmetic failed [%x]";
    v7 = -1073741675;
LABEL_15:
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", v13, (__int64)v14, v7);
    goto LABEL_12;
  }
  if ( !is_mul_ok(v9, 2uLL) )
  {
    v13 = 591LL;
    goto LABEL_14;
  }
  v10 = (wchar_t *)AslAlloc((__int64)a1, 2 * v9);
  v4 = v10;
  if ( !v10 )
  {
    v7 = -1073741801;
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 598LL, (__int64)"Out of memory");
    goto LABEL_12;
  }
  v11 = RtlStringCchCopyW(v10, v9, a2);
  v7 = v11;
  if ( v11 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 608LL, (__int64)"RtlStringCchCopyW failed [%x]", v11);
    goto LABEL_12;
  }
  *a1 = v4;
  v4 = 0LL;
LABEL_11:
  v7 = 0;
LABEL_12:
  AslFree((__int64)a1, v4);
  return v7;
}
