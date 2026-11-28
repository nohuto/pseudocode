/*
 * XREFs of FreeContextDataBlock @ 0x140283464
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x140057290 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 *     EfsEncryptFile @ 0x14012C458 (EfsEncryptFile.c)
 *     EfsSetStreamEncryptionStatus @ 0x14012D340 (EfsSetStreamEncryptionStatus.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x14014C040 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsCleanup @ 0x140283590 (EfsCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeContextDataBlock(PVOID *a1)
{
  unsigned int *v2; // rbx
  unsigned int v3; // eax
  char *v4; // rcx

  v2 = *(unsigned int **)*a1;
  if ( v2 )
  {
    v3 = v2[1];
    if ( (v3 == 26128 || v3 == 26126 || v3 == 536897040 || v3 == 1073767952) && v2[20] == 1 )
    {
      v4 = (char *)*((_QWORD *)v2 + 11);
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        BCryptDestroyKey(v4);
    }
    memset(v2 + 20, 0, *v2 - 87LL);
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v2 + 9), v2);
  }
  ExFreePoolWithTag(*a1, 0x6D736645u);
  *a1 = 0LL;
}
