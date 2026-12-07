/*
 * XREFs of KLoaderReferenceModule
 * Callers:
 *     ?Initialize@ExecutionContextLibrary@@QEAAJXZ
 * Callees:
 *     ?ReferenceModule@KLoader@@QEAAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEBU_IRP@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall KLoaderReferenceModule(
        struct _KLOADER_REFERENCE_MODULE_CONFIG *a1,
        struct KLOADER_MODULE_REFERENCE__ **a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  char v6[4]; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCu,
      (LPGUID)&WPP_55471d99dfe531a5203c087762dc6bc5_Traceguids,
      (__int64)a1 + 8);
  }
  result = KLoader::ReferenceModule(a1, a1, 0LL, a2);
  v5 = result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = result;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xDu,
      (LPGUID)&WPP_55471d99dfe531a5203c087762dc6bc5_Traceguids,
      *a2,
      *(_DWORD *)v6);
    return v5;
  }
  return result;
}
