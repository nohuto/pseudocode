/*
 * XREFs of ??$?RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z
 * Callers:
 *     ??$load_nothrow@HV?$allocator@H@std@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ??$load_nothrow@KV?$allocator@K@std@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector@KV?$allocator@K@std@@@std@@@Z
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 *     ??$load_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 * Callees:
 *     <none>
 */

__int64 *__fastcall tson::input_archive::operator()<tson::size_tag &>(__int64 *a1, _QWORD *a2)
{
  unsigned __int16 v2; // ax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned __int16 *v7; // r9

  v2 = 0;
  *a2 = 0LL;
  if ( !*((_BYTE *)a1 + 25) )
  {
    v4 = a1[17];
    if ( v4 )
    {
      v5 = 4 * v4;
    }
    else
    {
      *((_BYTE *)a1 + 32) = 1;
      v5 = 4LL;
    }
    if ( *(_DWORD *)((char *)a1 + v5 + 32) != 1 && *((int *)a1 + 2) >= 0 )
    {
      *((_DWORD *)a1 + 2) = -2147023267;
    }
    v6 = *a1;
    v7 = *(unsigned __int16 **)(*a1 + 8);
    if ( (unsigned __int64)(v7 + 1) > *(_QWORD *)(*a1 + 16) )
    {
      *(_BYTE *)(v6 + 24) = 1;
    }
    else
    {
      v2 = *v7;
      *(_QWORD *)(v6 + 8) = v7 + 1;
    }
    *a2 = v2;
  }
  return a1;
}
