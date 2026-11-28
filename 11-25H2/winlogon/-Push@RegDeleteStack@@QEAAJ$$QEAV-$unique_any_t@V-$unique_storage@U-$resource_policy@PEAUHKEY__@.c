/*
 * XREFs of ?Push@RegDeleteStack@@QEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@3@@Z @ 0x14006D658
 * Callers:
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14006DC44 (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140033280 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x14006C1B8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 */

__int64 __fastcall RegDeleteStack::Push(__int64 a1, HKEY *a2, void **a3)
{
  int v6; // eax
  int v7; // eax
  HKEY *v9; // rcx

  if ( !*(_QWORD *)a1 )
    return 1359LL;
  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 < 0 )
    return 1359LL;
  v7 = v6 + 1;
  if ( v7 >= 512 )
    return 8LL;
  *(_DWORD *)(a1 + 8) = v7;
  v9 = (HKEY *)(*(_QWORD *)a1 + 16LL * v7);
  if ( v9 != a2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v9,
      *a2);
    *a2 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)(*(_QWORD *)a1 + 8LL + 16LL * *(int *)(a1 + 8)),
    a3);
  return 0LL;
}
