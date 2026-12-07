/*
 * XREFs of LdrpTraceLoadMUIDll
 * Callers:
 *     LdrFindResource_U
 *     LdrFindResourceEx_U
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpAccessResourceData
 *     LdrpMUIEtwOutput
 *     LdrpResFileSize
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     LdrpResMapFile
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceInsideDirectory
 *     LdrpResSearchResourceMappedFile
 *     LdrpResValidateFilePath
 *     LdrResFallbackLangList
 *     LdrResGetRCConfig
 *     LdrResRelease
 *     LdrResSearchResource
 *     RtlpResUltimateFallbackInfo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 */

NTSTATUS __fastcall LdrpTraceLoadMUIDll(unsigned __int16 *a1, unsigned int a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int16 v4; // ax
  unsigned int v5; // edi
  _OWORD Fields[3]; // [rsp+20h] [rbp-278h] BYREF
  _WORD v8[272]; // [rsp+50h] [rbp-248h] BYREF

  v2 = a2;
  memset_thunk_772440563353939046(v8, 0, 0x218uLL);
  v4 = *a1 & 0xFFFE;
  memset(Fields, 0, sizeof(Fields));
  if ( v4 >= 0x212u )
  {
    v5 = 265;
  }
  else
  {
    v5 = *a1 >> 1;
  }
  memmove(v8, *((const void **)a1 + 1), 2LL * v5);
  v8[v5] = 0;
  BYTE4(Fields[0]) = 0;
  LOWORD(Fields[0]) = 2 * (v5 + 25);
  *(_OWORD *)((char *)&Fields[1] + 8) = LoadMUIDllGuid;
  return NtTraceEvent((HANDLE)v2, 0x100u, 0x30u, Fields);
}
