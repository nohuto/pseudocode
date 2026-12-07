/*
 * XREFs of MiInitializeLoaderDescriptors
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MxComputeFreeNodeDescriptorRequirements
 *     MxWalkFreeNodeDescriptors
 */

__int64 *__fastcall MiInitializeLoaderDescriptors(__int64 a1)
{
  unsigned int v2; // edx
  _QWORD *v3; // r8
  __int64 **v4; // r9
  __int64 *result; // rax
  __int64 v6; // rdx
  _BYTE v7[512]; // [rsp+20h] [rbp-218h] BYREF

  MxComputeFreeNodeDescriptorRequirements(a1, v7);
  MxWalkFreeNodeDescriptors(a1, (__int64)v7);
  v2 = 0;
  v3 = v7;
  v4 = (__int64 **)qword_14100A3D8;
  while ( 1 )
  {
    result = *v4;
    if ( *v3 > (unsigned __int64)*v4 )
    {
      break;
    }
    ++v2;
    v4 += 7;
    ++v3;
    if ( v2 >= 0x40 )
    {
      if ( v2 == 64 )
      {
        goto LABEL_6;
      }
      break;
    }
  }
  memset_0(MxBootFreeDescriptor, 0, 0xE00uLL);
  result = (__int64 *)MxWalkFreeNodeDescriptors(a1, 0LL);
LABEL_6:
  if ( KeNumberNodes )
  {
    result = qword_14100A3F8;
    v6 = (unsigned __int16)KeNumberNodes;
    do
    {
      if ( *result )
      {
        *(_DWORD *)(*result + 24) |= 0x40000000u;
      }
      result += 7;
      --v6;
    }
    while ( v6 );
  }
  return result;
}
