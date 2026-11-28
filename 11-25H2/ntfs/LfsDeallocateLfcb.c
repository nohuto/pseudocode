/*
 * XREFs of LfsDeallocateLfcb @ 0x140277244
 * Callers:
 *     LfsAllocateLfcb @ 0x140281318 (LfsAllocateLfcb.c)
 *     LfsOpenLogFile @ 0x140289564 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x140289894 (LfsRestartLogFile.c)
 *     LfsCloseLogFile @ 0x1402A7BF0 (LfsCloseLogFile.c)
 * Callees:
 *     LfsCleanupReservedBuffers @ 0x14012890C (LfsCleanupReservedBuffers.c)
 *     LfsDeallocateLbcb @ 0x140254CE8 (LfsDeallocateLbcb.c)
 *     LfsDeallocateRestartArea @ 0x140262014 (LfsDeallocateRestartArea.c)
 */

void __fastcall LfsDeallocateLfcb(char *P, char a2)
{
  _QWORD **v3; // rdi
  _QWORD *v5; // rdx
  void *v6; // rdx
  void *v7; // rcx
  _QWORD **v8; // rdi
  _QWORD *v9; // rcx
  void *v10; // rcx
  struct _MDL *v11; // rcx
  struct _MDL *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  struct _ERESOURCE *v17; // rcx

  v3 = (_QWORD **)(P + 128);
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == v3 )
      break;
    if ( (_QWORD **)v5[1] != v3 || (v16 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
LABEL_25:
      __fastfail(3u);
    *v3 = v16;
    v16[1] = v3;
    LfsDeallocateLbcb((__int64)P, v5 - 1);
  }
  v6 = (void *)*((_QWORD *)P + 25);
  if ( v6 )
    LfsDeallocateRestartArea(P, v6);
  v7 = (void *)*((_QWORD *)P + 28);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  if ( a2 )
  {
    v17 = (struct _ERESOURCE *)*((_QWORD *)P + 57);
    if ( v17 )
    {
      ExDeleteResourceLite(v17);
      ExFreePoolWithTag(*((PVOID *)P + 57), 0);
    }
  }
  v8 = (_QWORD **)(P + 440);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == v8 )
      break;
    if ( (_QWORD **)v9[1] != v8 )
      goto LABEL_25;
    v15 = (_QWORD *)*v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 )
      goto LABEL_25;
    *v8 = v15;
    v15[1] = v8;
    ExFreePoolWithTag(v9, 0);
  }
  v10 = (void *)*((_QWORD *)P + 66);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  v11 = (struct _MDL *)*((_QWORD *)P + 65);
  if ( v11 )
    IoFreeMdl(v11);
  v12 = (struct _MDL *)*((_QWORD *)P + 64);
  if ( v12 )
    IoFreeMdl(v12);
  v13 = (void *)*((_QWORD *)P + 69);
  if ( v13 && v13 != &unk_140098D08 )
  {
    LfsCleanupReservedBuffers((__int64)v13);
    ExFreePoolWithTag(*((PVOID *)P + 69), 0);
  }
  v14 = (void *)*((_QWORD *)P + 30);
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  ExFreePoolWithTag(P, 0);
}
