/*
 * XREFs of std::make_shared__anonymous_namespace_::PinConsentPromptManager_
 * Callers:
 *     ??0PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?PinConsentPromptManagerCreated@PinManagerTelemetry@@SAXXZ
 */

__int64 __fastcall std::make_shared__anonymous_namespace_::PinConsentPromptManager_(__int64 a1)
{
  char *v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rax
  volatile signed __int32 *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  std::_Ref_count_base *v9; // rax

  v2 = (char *)operator new(64LL);
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  v3 = v2 + 16;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = off_180788A90;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  *((_QWORD *)v2 + 4) = 0LL;
  *((_QWORD *)v2 + 5) = 0LL;
  *((_QWORD *)v2 + 6) = 0LL;
  *((_QWORD *)v2 + 7) = 0LL;
  PinManagerTelemetry::PinConsentPromptManagerCreated(v4);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)a1 = v2 + 16;
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 != (char *)-16LL )
  {
    v5 = *((_QWORD *)v2 + 3);
    if ( !v5 || !*(_DWORD *)(v5 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v2 + 2);
      v6 = *(volatile signed __int32 **)(a1 + 8);
      if ( v6 )
      {
        v7 = v3;
        v8 = *(_QWORD *)(a1 + 8);
        _InterlockedIncrement(v6 + 3);
      }
      else
      {
        v8 = 0LL;
        v7 = 0LL;
      }
      *v3 = v7;
      v9 = (std::_Ref_count_base *)v3[1];
      v3[1] = v8;
      if ( v9 )
      {
        std::_Ref_count_base::_Decwref(v9);
      }
      if ( v6 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
      }
    }
  }
  return a1;
}
