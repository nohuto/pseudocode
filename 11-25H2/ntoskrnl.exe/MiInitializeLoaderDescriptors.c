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

__int64 __fastcall MiInitializeLoaderDescriptors(__int64 a1)
{
  _QWORD *v2; // r8
  unsigned int v3; // edx
  __int64 *v4; // r9
  __int64 result; // rax
  __int64 v6; // rcx
  _BYTE v7[512]; // [rsp+20h] [rbp-218h] BYREF

  MxComputeFreeNodeDescriptorRequirements(a1, v7);
  MxWalkFreeNodeDescriptors(a1, (__int64)v7);
  v2 = v7;
  v3 = 0;
  v4 = qword_14100A3D8;
  while ( *v2 <= (unsigned __int64)*v4 )
  {
    ++v3;
    v4 += 7;
    ++v2;
    if ( v3 >= 0x40 )
    {
      if ( v3 == 64 )
      {
        goto LABEL_6;
      }
      break;
    }
  }
  memset_0(MxBootFreeDescriptor, 0, 0xE00uLL);
  MxWalkFreeNodeDescriptors(a1, 0LL);
LABEL_6:
  for ( result = 0LL; (unsigned int)result < (unsigned __int16)KeNumberNodes; result = (unsigned int)(result + 1) )
  {
    v6 = MxBootFreeDescriptor[7 * (unsigned int)result + 5];
    if ( v6 )
    {
      *(_DWORD *)(v6 + 24) |= 0x40000000u;
    }
  }
  return result;
}
