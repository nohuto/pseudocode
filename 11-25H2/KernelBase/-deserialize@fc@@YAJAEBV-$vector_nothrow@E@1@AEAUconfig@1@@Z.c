/*
 * XREFs of ?deserialize@fc@@YAJAEBV?$vector_nothrow@E@1@AEAUconfig@1@@Z @ 0x18017CF58
 * Callers:
 *     ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z @ 0x18017D428 (-get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$duplicate_tson_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAE@fc_tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAE1AEA_K@Z @ 0x18017873C (--$duplicate_tson_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-F.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18017A794 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017A998 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 */

__int64 __fastcall fc::deserialize(char **a1, __int64 a2)
{
  char *v3; // rbx
  __int64 v5; // rdx
  int v7; // eax
  char *v8; // rbx
  int v9; // eax
  char *v10; // rbx
  int v11; // eax
  char *v12; // rbx
  char *v13; // rcx
  char *v14; // rdx
  int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // r9
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  WCHAR *v20; // [rsp+40h] [rbp+8h] BYREF
  __int64 v21; // [rsp+50h] [rbp+18h] BYREF

  v3 = *a1;
  if ( (unsigned __int64)a1[2] < 4 )
  {
    v5 = 209LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v5, (int)"FC\\fc_utilities.h", (const char *)0x8007007ALL);
    return 2147942522LL;
  }
  v7 = *(_DWORD *)v3;
  v8 = v3 + 4;
  *(_DWORD *)a2 = v7;
  if ( (unsigned __int64)&a1[2][*a1 - v8] < 4 )
  {
    v5 = 214LL;
    goto LABEL_3;
  }
  v9 = *(_DWORD *)v8;
  v10 = v8 + 4;
  *(_DWORD *)(a2 + 4) = v9;
  if ( (unsigned __int64)&a1[2][*a1 - v10] < 4 )
  {
    v5 = 219LL;
    goto LABEL_3;
  }
  v11 = *(_DWORD *)v10;
  v12 = v10 + 4;
  *(_DWORD *)(a2 + 8) = v11;
  v13 = a1[2];
  v14 = *a1;
  if ( (unsigned __int64)&(*a1)[v13 - v12] < 8 )
  {
    v5 = 224LL;
    goto LABEL_3;
  }
  v20 = 0LL;
  v21 = 0LL;
  v15 = fc_tson::duplicate_tson_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>,unsigned char *>(
          &v20,
          v12,
          &v14[(_QWORD)v13],
          &v21);
  v16 = v15;
  if ( v15 >= 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)(a2 + 16),
      &v20);
    if ( &v12[v21] == &(*a1)[(_QWORD)a1[2]] )
    {
      v16 = 0;
      goto LABEL_16;
    }
    v16 = -2147024809;
    v18 = 232LL;
    v17 = 2147942487LL;
  }
  else
  {
    v17 = (unsigned int)v15;
    v18 = 227LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v18, (int)"FC\\fc_utilities.h", (const char *)v17);
LABEL_16:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v20);
  return v16;
}
