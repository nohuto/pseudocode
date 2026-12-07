/*
 * XREFs of _lambda_1412131ccc5ac7aee40d112735367b5b_::operator()
 * Callers:
 *     _lambda_216b1620cae49884dff6dbe593092a3a_::operator()
 * Callees:
 *     ConvertDmmToDisplayConfigRotation
 *     Feature_Fp16ForRemoteSrcModes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall lambda_1412131ccc5ac7aee40d112735367b5b_::operator()(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  int v7; // eax
  int v8; // eax
  __int64 result; // rax

  *(_QWORD *)(a3 + 8) = 16911106LL;
  *(_QWORD *)a3 = 0x8004700000010000uLL;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(a4 + 4);
  *(_DWORD *)(a3 + 24) = a2;
  *(_DWORD *)(a3 + 28) = *(_DWORD *)(a4 + 12);
  if ( (*(_DWORD *)a4 & 1) != 0 )
  {
    *(_QWORD *)a3 = 0x8004700001030B02uLL;
    *(_DWORD *)(a3 + 88) = *(_DWORD *)(a4 + 24);
    *(_DWORD *)(a3 + 92) = *(_DWORD *)(a4 + 28);
    if ( (unsigned int)Feature_Fp16ForRemoteSrcModes__private_IsEnabledDeviceUsageNoInline() )
    {
      v7 = 113;
      if ( *(_DWORD *)(a4 + 48) == 1 )
      {
        v7 = 21;
      }
    }
    else
    {
      v7 = 21;
    }
    *(_DWORD *)(a3 + 96) = v7;
    *(_DWORD *)(a3 + 48) = *(_DWORD *)(a4 + 36);
    *(_DWORD *)(a3 + 52) = *(_DWORD *)(a4 + 40);
    *(_DWORD *)(a3 + 72) ^= (*(_DWORD *)(a3 + 72) ^ (*(_DWORD *)(a4 + 44) << 16)) & 0x3F0000;
    *(_DWORD *)(a3 + 104) = ConvertDmmToDisplayConfigRotation(*(_DWORD *)(a4 + 32));
    *(_DWORD *)(a3 + 116) = *(_DWORD *)(a4 + 16);
    *(_DWORD *)(a3 + 120) = *(_DWORD *)(a4 + 20);
    if ( ((*(_DWORD *)(a4 + 32) - 1) & 0xFFFFFFFD) != 0 )
    {
      *(_DWORD *)(a3 + 124) = *(_DWORD *)(a4 + 28);
      v8 = *(_DWORD *)(a4 + 24);
    }
    else
    {
      *(_DWORD *)(a3 + 124) = *(_DWORD *)(a4 + 24);
      v8 = *(_DWORD *)(a4 + 28);
    }
    *(_DWORD *)(a3 + 128) = v8;
    *(_DWORD *)(a3 + 196) = *(_DWORD *)(a4 + 36);
    *(_DWORD *)(a3 + 200) = *(_DWORD *)(a4 + 40);
    *(_DWORD *)(a3 + 212) = 1;
  }
  result = a5;
  *(_DWORD *)(a3 + 156) = a5;
  *(_DWORD *)(a3 + 112) = 1;
  *(_DWORD *)(a3 + 108) = 1;
  return result;
}
