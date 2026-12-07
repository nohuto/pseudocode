/*
 * XREFs of ?SetRecentTopologySetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAJAEBVCCD_SET_STRING_ID@@W4CCD_TOPOLOGY_CLASS@@@Z
 * Callers:
 *     _anonymous_namespace_::_UpdateConnectedSetCallback
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 *     ?_GetTopologySetIdByClass@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@AEAAPEAVCCD_SET_STRING_ID@@W4CCD_TOPOLOGY_CLASS@@_N@Z
 *     ?_GetValueNameByTopologyClass@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@CAXW4CCD_TOPOLOGY_CLASS@@PEAU_UNICODE_STRING@@@Z
 *     _CcdWriteStrValueToRegistry
 */

__int64 __fastcall CCD_STORE::CONNECTED_SET_DESCRIPTOR::SetRecentTopologySetId(__int64 a1, __int64 a2, signed int a3)
{
  __int64 v3; // rdi
  int v6; // eax
  void *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebp
  __int64 result; // rax
  char *v11; // rax
  CCD_SET_STRING_ID *v12; // rcx
  int v13; // eax
  CCD_SET_STRING_ID *TopologySetIdByClass; // rax
  UNICODE_STRING v15; // [rsp+30h] [rbp-38h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-28h] BYREF

  v3 = a3;
  if ( (unsigned int)a3 <= 8 && (v6 = 278, _bittest(&v6, a3)) )
  {
    v7 = *(void **)(a1 + 96);
    v15.Buffer = L"Recent";
    *(_QWORD *)&v15.Length = 917516LL;
    v8 = CcdWriteStrValueToRegistry(v7, &v15, (PCANSI_STRING)(a2 + 8));
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( !*(_QWORD *)(a1 + 88) )
      {
        v11 = (char *)operator new(0x38uLL, 0x63644356u, POOL_FLAG_PAGED);
        if ( v11 )
        {
          *(_DWORD *)v11 = 0;
          *(_OWORD *)(v11 + 8) = 0LL;
          *((_QWORD *)v11 + 3) = 0LL;
          *((_WORD *)v11 + 16) = 0;
          *(_OWORD *)(v11 + 40) = 0LL;
          *(_QWORD *)(a1 + 88) = v11;
        }
        else
        {
          *(_QWORD *)(a1 + 88) = 0LL;
          WdLogSingleEntry4(6LL, 56LL, 15LL, a1, *(_QWORD *)(a1 + 96));
          WdLogGlobalForLineNumber = 1041;
        }
      }
      v12 = *(CCD_SET_STRING_ID **)(a1 + 88);
      if ( v12 )
      {
        CCD_SET_STRING_ID::operator=(v12, a2);
      }
      ValueName = 0LL;
      CCD_STORE::CONNECTED_SET_DESCRIPTOR::_GetValueNameByTopologyClass(v3, (__int64)&ValueName);
      v13 = CcdWriteStrValueToRegistry(*(HANDLE *)(a1 + 96), &ValueName, (PCANSI_STRING)(a2 + 8));
      v9 = v13;
      if ( v13 >= 0 )
      {
        TopologySetIdByClass = (CCD_SET_STRING_ID *)CCD_STORE::CONNECTED_SET_DESCRIPTOR::_GetTopologySetIdByClass(
                                                      a1,
                                                      v3,
                                                      1);
        if ( TopologySetIdByClass )
        {
          CCD_SET_STRING_ID::operator=(TopologySetIdByClass, a2);
        }
      }
      else
      {
        WdLogSingleEntry5(2LL, v13, a2, v3, a1, *(_QWORD *)(a1 + 96));
        WdLogGlobalForLineNumber = 886;
      }
    }
    else
    {
      WdLogSingleEntry5(2LL, v8, a2, v3, a1, *(_QWORD *)(a1 + 96));
      WdLogGlobalForLineNumber = 856;
    }
    return v9;
  }
  else
  {
    WdLogSingleEntry4(1LL, a2, a3, a1, *(_QWORD *)(a1 + 96));
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 833;
  }
  return result;
}
