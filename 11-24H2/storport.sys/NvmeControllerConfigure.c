/*
 * XREFs of NvmeControllerConfigure
 * Callers:
 *     NvmeControllerInitPhase1
 * Callees:
 *     NvmeControllerSetStorMQProperty
 */

__int64 __fastcall NvmeControllerConfigure(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rax
  int v3; // edx
  int v4; // eax
  __int64 result; // rax
  bool v6; // zf
  signed __int32 v7[8]; // [rsp+0h] [rbp-38h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 584);
  if ( (v1 & 0x20000) != 0 && (v2 = *(_QWORD *)(a1 + 1048)) != 0 && (*(_DWORD *)(v2 + 24) & 0x400) != 0 )
  {
    v3 = 2048;
    v4 = 2144;
  }
  else
  {
    v3 = 0;
    v4 = 96;
  }
  if ( (v1 & 0x80000000000LL) == 0 )
  {
    v4 = v3;
  }
  result = v4 | 0x460000u;
  v6 = *(_BYTE *)(a1 + 1728) == 1;
  v8 = result;
  if ( v6 )
  {
    return NvmeControllerSetStorMQProperty(a1, 0x14u, 4LL, 0, (__int64)&v8);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 920) + 20LL) = result;
  _InterlockedOr(v7, 0);
  return result;
}
