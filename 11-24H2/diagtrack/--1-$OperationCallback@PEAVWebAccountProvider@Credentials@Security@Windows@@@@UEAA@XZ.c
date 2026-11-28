/*
 * XREFs of ??1?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@UEAA@XZ @ 0x18015932C
 * Callers:
 *     ??_G?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@UEAAPEAXI@Z @ 0x1801592F0 (--_G-$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall OperationCallback<Windows::Security::Credentials::WebAccountProvider *>::~OperationCallback<Windows::Security::Credentials::WebAccountProvider *>(
        __int64 a1)
{
  void **v1; // rax
  void *v3; // rcx

  v1 = &OperationCallback<Windows::Security::Credentials::WebAccountProvider *>::`vftable';
  *(_QWORD *)a1 = &OperationCallback<Windows::Security::Credentials::WebAccountProvider *>::`vftable';
  v3 = *(void **)(a1 + 16);
  if ( v3 )
  {
    LODWORD(v1) = CloseHandle(v3);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return (int)v1;
}
