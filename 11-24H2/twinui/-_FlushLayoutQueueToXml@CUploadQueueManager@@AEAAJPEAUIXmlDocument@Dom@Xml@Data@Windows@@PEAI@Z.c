/*
 * XREFs of ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18019FF38
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18019FBFC (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800474E8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x18019B0AC (-StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019DE30 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x18019E044 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x18019F634 (-_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPP.c)
 *     McTemplateU0zzz_EventWriteTransfer @ 0x1801A07E8 (McTemplateU0zzz_EventWriteTransfer.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801A1238 (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushLayoutQueueToXml(
        RTL_SRWLOCK *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned int *a3)
{
  int v6; // esi
  __int64 Ptr; // r14
  unsigned __int64 v8; // r12
  LoggerHelpers *v9; // rcx
  unsigned int v10; // edi
  LoggerHelpers *UnixTimestamp; // r15
  __int64 (__fastcall ****v12)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **); // rcx
  unsigned __int16 **v13; // r8
  unsigned __int16 *v14; // r15
  int v15; // edx
  int v16; // ecx
  unsigned __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h]
  __int64 v20; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v21; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h]
  __int64 v23; // [rsp+58h] [rbp-28h]
  __int64 v24[4]; // [rsp+60h] [rbp-20h] BYREF
  RTL_SRWLOCK *v25; // [rsp+B0h] [rbp+30h] BYREF

  v6 = 0;
  wil::AcquireSRWLockExclusive(&v25, this + 10);
  Ptr = (__int64)this[11].Ptr;
  v8 = (unsigned __int64)this[12].Ptr;
  v24[2] = (__int64)this[13].Ptr;
  v24[3] = (__int64)this[14].Ptr;
  v24[0] = Ptr;
  v24[1] = v8;
  this[11].Ptr = 0LL;
  this[13].Ptr = 0LL;
  this[12].Ptr = 0LL;
  this[14].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
  *a3 = v8;
  v10 = 0;
  while ( v10 < v8 )
  {
    UnixTimestamp = (LoggerHelpers *)LoggerHelpers::GetUnixTimestamp(v9);
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v12 = *(__int64 (__fastcall *****)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))(Ptr + 8LL * v10);
    v22 = -1LL;
    v23 = -1LL;
    v6 = CJsonSerializer::StringifyJsonArray((CJsonSerializer *)v12, v12[3], (const wchar_t **)&v21);
    if ( v6 >= 0 )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      v6 = LoggerHelpers::ULONGLONGToPWSTR(UnixTimestamp, &v18, v13);
      if ( v6 >= 0 )
      {
        v14 = v21;
        v6 = XMLSerializer::AddEvent(a2, **(_QWORD **)(Ptr + 8LL * v10), v18, v21, 1);
        if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzz_EventWriteTransfer(v16, v15, **(_QWORD **)(Ptr + 8LL * v10), v18, (__int64)v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    ++v10;
    if ( v6 < 0 )
      goto LABEL_12;
  }
  CUploadQueueManager::_CleanLayoutQueue((__int64)v9, v24);
LABEL_12:
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v24);
  return (unsigned int)v6;
}
