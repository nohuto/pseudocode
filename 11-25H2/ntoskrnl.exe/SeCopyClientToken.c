/*
 * XREFs of SeCopyClientToken
 * Callers:
 *     SepCopyClientTokenAndSetSilo
 *     SepCreateClientSecurityEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     SepAppendAceToTokenObjectAcl
 *     SepDuplicateToken
 *     SepSetProcessTrustLabelAceForToken
 */

__int64 __fastcall SeCopyClientToken(__int64 a1, unsigned int a2, __int64 a3, char a4, unsigned __int8 *Src, PVOID *a6)
{
  int inserted; // edi
  PVOID v8; // rdi
  _QWORD *v9; // rsi
  void *v10; // rcx
  struct _FILE_OBJECT *v11; // rbx
  unsigned int v13; // r14d
  PVOID Pool2; // rax
  unsigned int v15; // ecx
  _WORD *v16; // r8
  PVOID Object; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v18[4]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v19; // [rsp+68h] [rbp-18h]

  v18[0] = 48LL;
  Object = 0LL;
  memset(&v18[1], 0, 24);
  v19 = 0LL;
  inserted = SepDuplicateToken(a1, (__int64)v18, 0, 2, a2, 0, 0, (char **)&Object);
  if ( inserted < 0 )
  {
    goto LABEL_2;
  }
  if ( a4 )
  {
    v8 = 0LL;
    v9 = Object;
    if ( Src )
    {
      v13 = 4 * Src[1] + 8;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, 'iSeS');
      v8 = Pool2;
      if ( !Pool2 )
      {
        inserted = -1073741670;
        goto LABEL_2;
      }
      v15 = 4 * Src[1] + 8;
      if ( v15 <= v13 )
      {
        memmove(Pool2, Src, v15);
      }
    }
    v10 = (void *)v9[138];
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    v9[138] = v8;
  }
  inserted = ObInsertObjectEx(Object, 0LL, 0, 0, 0, 0LL, 0LL);
  if ( inserted < 0 )
  {
LABEL_2:
    *a6 = 0LL;
    return (unsigned int)inserted;
  }
  v11 = (struct _FILE_OBJECT *)Object;
  if ( (*((_DWORD *)Object + 50) & 0x4000) == 0 )
  {
    goto LABEL_10;
  }
  v16 = (_WORD *)*((_QWORD *)Object + 98);
  if ( !v16 )
  {
    goto LABEL_10;
  }
  inserted = SepAppendAceToTokenObjectAcl((struct _FILE_OBJECT *)Object, 983551, v16);
  if ( inserted < 0 )
  {
    ObfDereferenceObject(Object);
    goto LABEL_2;
  }
  v11 = (struct _FILE_OBJECT *)Object;
LABEL_10:
  if ( (int)SepAppendAceToTokenObjectAcl(v11, 8, SeAliasAdminsSid) >= 0 )
  {
    SepSetProcessTrustLabelAceForToken(v11);
  }
  *a6 = Object;
  return (unsigned int)inserted;
}
