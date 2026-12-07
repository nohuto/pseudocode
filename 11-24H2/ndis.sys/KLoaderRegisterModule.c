/*
 * XREFs of KLoaderRegisterModule
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qZ
 */

__int64 __fastcall KLoaderRegisterModule(
        struct _DRIVER_OBJECT *a1,
        unsigned __int16 *a2,
        struct _UNICODE_STRING *a3,
        const struct _KLOADER_MODULE_CHARACTERISTICS *a4)
{
  unsigned int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+28h] [rbp-20h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      1u,
      0xAu,
      (LPGUID)&WPP_55471d99dfe531a5203c087762dc6bc5_Traceguids,
      (char)a1,
      a2);
  }
  v7 = KLoader::RegisterModule((KLoader *)a1, a1, a3, a3, a4);
  v8 = v7;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = v7;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xBu,
      (LPGUID)&WPP_55471d99dfe531a5203c087762dc6bc5_Traceguids,
      v10);
  }
  return v8;
}
