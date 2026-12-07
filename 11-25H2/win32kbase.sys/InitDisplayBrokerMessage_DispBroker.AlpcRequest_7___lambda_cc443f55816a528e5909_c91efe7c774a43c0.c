/*
 * XREFs of InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_cc443f55816a528e59093b1569cde5ac__&DrvSampleDisplayState_
 * Callers:
 *     ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callees:
 *     DrvSampleDisplayState
 *     memmove
 *     memset
 */

__int64 __fastcall InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_cc443f55816a528e59093b1569cde5ac___DrvSampleDisplayState_(
        _WORD *a1,
        const void *a2,
        unsigned int **a3,
        __int16 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 result; // rax
  int v12; // edi
  __int16 v13; // bp

  memset(a1, 0, 0x60uLL);
  *((_DWORD *)a1 + 10) = 7;
  *((_DWORD *)a1 + 11) = 1;
  result = DrvSampleDisplayState((__int64)(a1 + 24), v8, v9, v10);
  v12 = 0;
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      memmove(a1 + 30, a2, 0x10uLL);
    }
    a1[2] = 0x8000;
    v13 = a4 + 96;
    a1[1] = v13;
    *a1 = v13 - 40;
    *((_DWORD *)a1 + 20) = **a3;
    *((_DWORD *)a1 + 21) = *a3[1];
    *((_DWORD *)a1 + 22) = *a3[2];
    LOBYTE(v12) = *(_BYTE *)a3[3] != 0;
    *((_DWORD *)a1 + 23) = v12;
    memmove(a1 + 48, *(const void **)a3[4], 216LL * **a3);
    return 0LL;
  }
  return result;
}
