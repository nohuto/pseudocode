/*
 * XREFs of ?Initialize@KString@Rtl@@SAPEAU12@PEB_W@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 *     ?Open@ExecutionContextCpuKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     KRegKey::QueryValueBlob__lambda_f1f475d4aaff1d18d6eae9fe5eca1b95___
 *     KRegKey::QueryValueMultisz__lambda_c8f07734eb94a31c9886b9ad420b8d4d___lambda_90693e01559ab5daa9d90de50bdb401e___
 * Callees:
 *     ?Initialize@KString@Rtl@@SAPEAU12@PEBU_UNICODE_STRING@@@Z
 */

struct Rtl::KString *__fastcall Rtl::KString::Initialize(wchar_t *a1)
{
  wchar_t *v1; // rax
  __int64 v2; // rdx
  int v3; // eax
  struct _UNICODE_STRING v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !a1 )
  {
    return Rtl::KString::Initialize(&v5);
  }
  v1 = a1;
  v2 = 0x7FFFLL;
  do
  {
    if ( !*v1 )
    {
      break;
    }
    ++v1;
    --v2;
  }
  while ( v2 );
  v3 = -1073741811;
  if ( v2 )
  {
    v3 = 0;
    v5.Buffer = a1;
    v5.Length = 2 * (0x7FFF - v2);
    v5.MaximumLength = v5.Length + 2;
  }
  if ( v3 < 0 )
  {
    return 0LL;
  }
  else
  {
    return Rtl::KString::Initialize(&v5);
  }
}
