/*
 * XREFs of ?DuplicateUnicodeString@Rtl@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@AEBU_UNICODE_STRING@@K@Z
 * Callers:
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 *     ndisMiniportQueryInterfaceProperty
 * Callees:
 *     ??$?0$00X@?$unique_ptr@VRegistryKnobCollection@@U?$KFreePool@VRegistryKnobCollection@@@@@wistd@@QEAA@$$T@Z
 *     ??$MakeSizedPoolPtr@U_UNICODE_STRING@@@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@K_K@Z
 *     ??0?$unique_ptr@U_NDIS_PM_WOL_PATTERN@@U?$KFreePool@U_NDIS_PM_WOL_PATTERN@@@@@wistd@@QEAA@$$QEAV01@@Z
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 *     memmove
 */

_QWORD *__fastcall Rtl::DuplicateUnicodeString(_QWORD *a1, const void **a2, ULONG a3)
{
  unsigned __int64 v3; // rax
  _QWORD *v6; // rcx
  _QWORD *v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = *((unsigned __int16 *)a2 + 1);
  if ( v3 + 16 < v3 )
  {
    wistd::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>(a1);
  }
  else
  {
    MakeSizedPoolPtr<_UNICODE_STRING>(&v8, a3, v3 + 16);
    v6 = v8;
    if ( v8 )
    {
      v8[1] = v8 + 2;
      *(_WORD *)v6 = *(_WORD *)a2;
      *((_WORD *)v6 + 1) = *((_WORD *)a2 + 1);
      memmove((void *)v6[1], a2[1], *(unsigned __int16 *)a2);
      wistd::unique_ptr<_NDIS_PM_WOL_PATTERN,KFreePool<_NDIS_PM_WOL_PATTERN>>::unique_ptr<_NDIS_PM_WOL_PATTERN,KFreePool<_NDIS_PM_WOL_PATTERN>>(
        a1,
        (__int64 *)&v8);
    }
    else
    {
      wistd::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>(a1);
    }
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset((void **)&v8, 0LL);
  }
  return a1;
}
