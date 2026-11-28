/*
 * XREFs of _lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_ @ 0x18013C7B8
 * Callers:
 *     WriteStateAtomValue @ 0x1800A48D0 (WriteStateAtomValue.c)
 *     ReadStateContainerValue @ 0x1800A4B00 (ReadStateContainerValue.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800A6D30 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800FB59C (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180141F3C (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *result; // rax

  a1[3] = a5;
  a1[4] = a6;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
