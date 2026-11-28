/*
 * XREFs of ??_G?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@UEAAPEAXI@Z @ 0x1801586B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@UEAA@XZ @ 0x1801586EC (--1-$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall OperationCallback<Windows::Security::Credentials::WebAccountProvider *>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  OperationCallback<Windows::Security::Credentials::WebAccountProvider *>::~OperationCallback<Windows::Security::Credentials::WebAccountProvider *>();
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
