/*
 * XREFs of ?WINRT_GetActivationFactory@@YAHPEAUHSTRING__@@PEAPEAX@Z
 * Callers:
 *     DllGetActivationFactory
 * Callees:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
 *     ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

__int64 __fastcall WINRT_GetActivationFactory(HSTRING a1, char **a2)
{
  char *v4; // rax
  char *activation_factory; // rax
  __int64 result; // rax
  __int64 *v7; // rax
  __int64 v8; // rdx
  char *v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]
  int v11; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    if ( a1 )
    {
      v4 = (char *)*((_QWORD *)a1 + 2);
      v10 = *((unsigned int *)a1 + 1);
    }
    else
    {
      v4 = (char *)&pvData;
      v10 = 0LL;
    }
    v9 = v4;
    activation_factory = winrt_get_activation_factory(&v9);
    *a2 = activation_factory;
    if ( activation_factory )
    {
      result = 0LL;
    }
    else
    {
      v7 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
      result = Microsoft::WRL::Details::GetActivationFactory<1>(
                 (Microsoft::WRL::Details *)v7,
                 v8,
                 a1,
                 (const struct Microsoft::WRL::Details::CreatorMap *)a2);
    }
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v11);
  }
  return result;
}
