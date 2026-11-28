/*
 * XREFs of ??_E?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAAPEAXI@Z @ 0x1801A4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAA@XZ @ 0x1801A501C (--1-$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEA.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
