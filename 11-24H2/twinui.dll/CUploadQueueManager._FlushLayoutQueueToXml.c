/*
 * XREFs of ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 * Callees:
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z
 *     McTemplateU0zzz_EventWriteTransfer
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
  __int64 v15; // rdx
  __int64 v16; // rcx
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
        v6 = XMLSerializer::AddEvent(a2, **(const WCHAR ***)(Ptr + 8LL * v10), (const WCHAR *)v18, v21, 1);
        if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McTemplateU0zzz_EventWriteTransfer(
            v16,
            v15,
            **(const wchar_t ***)(Ptr + 8LL * v10),
            (const wchar_t *)v18,
            v14);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    ++v10;
    if ( v6 < 0 )
    {
      goto LABEL_12;
    }
  }
  CUploadQueueManager::_CleanLayoutQueue((__int64)v9, v24);
LABEL_12:
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v24);
  return (unsigned int)v6;
}
