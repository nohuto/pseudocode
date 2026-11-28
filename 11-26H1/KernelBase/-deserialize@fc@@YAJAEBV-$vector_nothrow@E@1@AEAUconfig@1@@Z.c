/*
 * XREFs of ?deserialize@fc@@YAJAEBV?$vector_nothrow@E@1@AEAUconfig@1@@Z @ 0x18017DC9C
 * Callers:
 *     ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z @ 0x18017E0BC (-get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18012F82C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18012F868 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??$duplicate_tson_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAE@fc_tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAE1AEA_K@Z @ 0x180179830 (--$duplicate_tson_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-F.c)
 */

__int64 __fastcall fc::deserialize(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // r14
  char *v8; // r8
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  WCHAR *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned __int64)a1[2] < 4 )
  {
    v4 = 209LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v4, (int)"FC\\fc_utilities.h", (const char *)0x8007007ALL);
    return 2147942522LL;
  }
  v6 = *a1;
  *(_DWORD *)a2 = *(_DWORD *)v6;
  if ( (unsigned __int64)(*a1 + a1[2] - (v6 + 4)) < 4 )
  {
    v4 = 214LL;
    goto LABEL_3;
  }
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(v6 + 4);
  if ( (unsigned __int64)(*a1 + a1[2] - (v6 + 8)) < 4 )
  {
    v4 = 219LL;
    goto LABEL_3;
  }
  v7 = v6 + 12;
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(v6 + 8);
  v8 = (char *)(*a1 + a1[2]);
  if ( (unsigned __int64)&v8[-v6 - 12] < 8 )
  {
    v4 = 224LL;
    goto LABEL_3;
  }
  v14 = 0LL;
  v15 = 0LL;
  v9 = fc_tson::duplicate_tson_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>,unsigned char *>(
         &v14,
         (char *)(v6 + 12),
         v8,
         &v15);
  v10 = v9;
  if ( v9 >= 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)(a2 + 16),
      &v14);
    if ( v7 + v15 == *a1 + a1[2] )
    {
      v10 = 0;
      goto LABEL_16;
    }
    v10 = -2147024809;
    v12 = 232LL;
    v11 = 2147942487LL;
  }
  else
  {
    v11 = (unsigned int)v9;
    v12 = 227LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v12, (int)"FC\\fc_utilities.h", (const char *)v11);
LABEL_16:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v14);
  return v10;
}
