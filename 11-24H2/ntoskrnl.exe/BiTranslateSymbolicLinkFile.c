/*
 * XREFs of BiTranslateSymbolicLinkFile
 * Callers:
 *     BiGetPartitionVhdFilePathFromUnicodeString
 * Callees:
 *     BiTranslateSymbolicLink
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     wcsrchr
 */

__int64 __fastcall BiTranslateSymbolicLinkFile(wchar_t *SourceString, wchar_t **a2)
{
  _WORD *v4; // rdi
  wchar_t *v5; // rbp
  wchar_t *v6; // rsi
  char v7; // r15
  wchar_t *v8; // rax
  wchar_t *v9; // rbx
  NTSTATUS v10; // eax
  __int64 v11; // rax
  __int64 v12; // rsi
  size_t v13; // rsi
  wchar_t *Pool2; // rax
  wchar_t *v15; // r13
  unsigned int v16; // ebx
  unsigned int Size; // [rsp+60h] [rbp+8h]
  void *Src; // [rsp+70h] [rbp+18h] BYREF

  Src = 0LL;
  v4 = 0LL;
  if ( SourceString && a2 )
  {
    *a2 = 0LL;
    v5 = SourceString;
    v6 = 0LL;
    v7 = 0;
    while ( 1 )
    {
      v8 = wcsrchr(v5, 0x5Cu);
      v9 = v8;
      if ( v6 )
      {
        *v6 = 92;
      }
      if ( !v8 )
      {
        break;
      }
      *v8 = 0;
      v10 = BiTranslateSymbolicLink(v5, (wchar_t **)&Src);
      v4 = Src;
      if ( v10 >= 0 )
      {
        v11 = -1LL;
        *v9 = 92;
        v12 = -1LL;
        v7 = 1;
        do
        {
          ++v12;
        }
        while ( v4[v12] );
        v13 = (unsigned int)(2 * v12);
        do
        {
          ++v11;
        }
        while ( v9[v11] );
        Size = 2 * v11 + 2;
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v13 + Size, 'KDCB');
        *a2 = Pool2;
        v15 = Pool2;
        if ( !Pool2 )
        {
          v16 = -1073741801;
          goto LABEL_20;
        }
        memmove(Pool2, v4, v13);
        memmove((char *)v15 + v13, v9, Size);
        if ( v5 != SourceString )
        {
          ExFreePoolWithTag(v5, 'KDCB');
        }
        v5 = *a2;
        v9 = (wchar_t *)((char *)*a2 + v13);
        *v9 = 0;
      }
      v6 = v9;
    }
    v16 = v7 == 0 ? 0xC0000001 : 0;
  }
  else
  {
    v16 = -1073741811;
  }
LABEL_20:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KDCB');
  }
  return v16;
}
