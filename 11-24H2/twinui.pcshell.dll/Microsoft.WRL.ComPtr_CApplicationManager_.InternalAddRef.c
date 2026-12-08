/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCApplicationManager@@@WRL@Microsoft@@IEBAXXZ
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

void __fastcall Microsoft::WRL::ComPtr<CApplicationManager>::InternalAddRef(HSTRING_HEADER *a1)
{
  _QWORD *Reserved1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  Reserved1 = a1->Reserved.Reserved1;
  if ( a1->Reserved.Reserved1 )
  {
    v2 = Reserved1[48];
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64(Reserved1 + 48, v2 + 1, v2);
        if ( v3 != v2 )
        {
          continue;
        }
      }
      return;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Microsoft::WRL::Details *)(2 * v2 + 16),
      (volatile int *)Reserved1);
  }
}
