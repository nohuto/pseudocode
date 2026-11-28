/*
 * XREFs of ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180447DA0
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x180446CC0 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180024090 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_Sort @ 0x18011A424 (DPA_Sort.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18013F1AC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18044683C (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_ReturnInitialResults(LPARAM lParam)
{
  const struct _GUID *v2; // rdx
  __int64 v3; // rcx
  int Instance; // ebx
  HDPA *v5; // rsi
  int v6; // ebp
  __int64 v7; // r15
  HDPA v8; // rax
  int v9; // ecx
  int v10; // eax
  void *v11; // rcx
  void *v12; // rcx
  void *v14; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h] BYREF

  v15 = 0;
  Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(lParam + 120) + 24LL))(
               *(_QWORD *)(lParam + 120),
               &v15);
  if ( Instance >= 0 )
  {
    v5 = (HDPA *)(lParam + 160);
    if ( v15 <= 1 )
      goto LABEL_6;
    if ( *v5 )
      DPA_Sort(*v5, CSuggestFilterWorker::s_CompareFilter, lParam);
    Instance = CSuggestFilterWorker::_DeDupeResults(lParam);
    if ( Instance >= 0 )
    {
LABEL_6:
      v6 = 0;
      Instance = CEnumerableObjectCollection::CreateInstance(v3, v2, (void **)(lParam + 168));
      if ( Instance >= 0 )
      {
        v7 = 0LL;
        do
        {
          v8 = *v5;
          if ( *v5 )
          {
            v9 = *(_DWORD *)v8;
          }
          else
          {
            v9 = 0;
            v8 = 0LL;
          }
          if ( v6 >= v9 )
            break;
          v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(lParam + 168) + 40LL))(
                  *(_QWORD *)(lParam + 168),
                  *(_QWORD *)(v7 + *((_QWORD *)v8 + 1)));
          ++v6;
          v7 += 8LL;
          Instance = v10;
        }
        while ( v10 >= 0 );
        if ( Instance >= 0 )
        {
          v14 = 0LL;
          if ( *(_QWORD *)(lParam + 152) )
          {
            Instance = CMarshaledInterface::_Unmarshal(
                         (CMarshaledInterface *)(lParam + 152),
                         &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                         &v14,
                         1);
            if ( Instance >= 0 )
            {
              v11 = v14;
              *(_DWORD *)(lParam + 84) = 1;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 48LL))(v11);
              v12 = v14;
              *(_DWORD *)(lParam + 84) = 0;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          else
          {
            Instance = -2147467259;
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(lParam + 168) + 16LL))(*(_QWORD *)(lParam + 168));
          *(_QWORD *)(lParam + 168) = 0LL;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
