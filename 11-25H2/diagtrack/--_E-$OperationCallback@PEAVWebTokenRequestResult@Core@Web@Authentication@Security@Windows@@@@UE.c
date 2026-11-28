/*
 * XREFs of ??_E?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAAPEAXI@Z @ 0x180153750
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAA@XZ @ 0x18015378C (--1-$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEA.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::~OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>();
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
