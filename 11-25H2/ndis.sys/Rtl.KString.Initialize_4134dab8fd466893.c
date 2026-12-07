/*
 * XREFs of ?Initialize@KString@Rtl@@SAPEAU12@PEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?GetSubkeyName@KRegKey@@QEAAJKAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?Initialize@KString@Rtl@@SAPEAU12@PEB_W@Z
 *     ?ndisBindGetProtocolDriver@@YA?AV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_UNICODE_STRING@@_N1@Z
 *     ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?QueryValueString@KRegKey@@QEAAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 * Callees:
 *     memmove
 */

struct Rtl::KString *__fastcall Rtl::KString::Initialize(const struct _UNICODE_STRING *a1)
{
  _WORD *PoolWithTag; // rax
  _WORD *v3; // rbx
  unsigned int MaximumLength; // edx

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, a1->MaximumLength + 16LL, 'rtSK');
  v3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 0LL;
  }
  *PoolWithTag = a1->Length;
  MaximumLength = a1->MaximumLength;
  PoolWithTag[1] = MaximumLength;
  *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 8;
  memmove(PoolWithTag + 8, a1->Buffer, MaximumLength);
  return (struct Rtl::KString *)v3;
}
