/*
 * XREFs of IpFlcReturnNetworkAddressList
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalAddress
 *     IppGetAddressSet
 *     IppGetNextAddress
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // r9
  _WORD *Pool2; // rbx
  int NextAddress; // edi
  int v6; // edx
  int v7; // esi
  __int64 AddressSet; // r13
  __int64 v9; // r9
  unsigned int v10; // r12d
  __int64 v11; // rax
  unsigned int v12; // r14d
  __int64 v13; // r15
  unsigned __int64 v14; // rcx
  unsigned int v15; // ecx
  unsigned int v16; // ebp
  __int64 v17; // r8
  volatile signed __int32 *v18; // rcx
  PVOID *v19; // rdi
  __int64 v20; // rax
  volatile signed __int32 *v21; // rcx
  int v22; // ebp
  __int16 v24; // [rsp+20h] [rbp-88h]
  unsigned __int16 v25; // [rsp+22h] [rbp-86h]
  PVOID *v26[2]; // [rsp+28h] [rbp-80h] BYREF
  volatile signed __int32 *v27; // [rsp+38h] [rbp-70h]
  _DWORD *v28; // [rsp+40h] [rbp-68h]
  _QWORD *v29; // [rsp+48h] [rbp-60h]
  __int128 v30; // [rsp+50h] [rbp-58h] BYREF

  v3 = *(_QWORD *)a1;
  Pool2 = 0LL;
  v26[0] = 0LL;
  v29 = a2;
  NextAddress = 261;
  v6 = *(_DWORD *)(a1 + 8);
  v7 = 0;
  v28 = a3;
  v30 = 0LL;
  v27 = (volatile signed __int32 *)v3;
  AddressSet = IppGetAddressSet(v3, v6);
  v10 = 20;
  v11 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
  v24 = *(_WORD *)(v11 + 28);
  v25 = *(_WORD *)(*(_QWORD *)(v11 + 16) + 6LL);
  if ( v24 != 2 )
  {
    v10 = 32;
  }
  while ( NextAddress == 261 )
  {
    v12 = 0;
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'aNLN');
      Pool2 = 0LL;
    }
    v13 = *(unsigned int *)(AddressSet + 16);
    v14 = v13 * v10;
    if ( v14 > 0xFFFFFFFF || (v15 = v14 + 6, v15 < 6) )
    {
      v7 = -1;
      NextAddress = -1073741675;
      break;
    }
    v16 = v15;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v15, 'aNLN');
    if ( !Pool2 )
    {
      NextAddress = -1073741670;
      v7 = v16;
      if ( unk_1402338A3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v17,
          L"Network address list for FL provider (IPNG)");
      }
      break;
    }
    v18 = v27;
    Pool2[2] = (v24 != 2) + 2;
    NextAddress = IppGetNextAddress(v18, 0LL, (PVOID **)AddressSet, v26);
    v7 = v16;
    if ( !NextAddress )
    {
      do
      {
        if ( v12 >= (unsigned int)v13 )
        {
          break;
        }
        v19 = v26[0];
        v20 = v10 * v12;
        if ( v24 == 2 )
        {
          *(_DWORD *)((char *)Pool2 + v20 + 6) = 131088;
          *(_DWORD *)((char *)Pool2 + v20 + 14) = **(_DWORD **)v19[2];
        }
        else
        {
          *(_DWORD *)((char *)Pool2 + v20 + 6) = 196636;
          *(_OWORD *)((char *)Pool2 + v20 + 18) = *(_OWORD *)*(_QWORD *)v19[2];
          *(_DWORD *)((char *)Pool2 + v20 + 34) = *((_DWORD *)v19[2] + 2);
        }
        memmove(&v30, *(const void **)v19[2], v25);
        IppDereferenceLocalAddress((__int64)v19);
        v21 = v27;
        ++*(_DWORD *)Pool2;
        ++v12;
        NextAddress = IppGetNextAddress(v21, &v30, (PVOID **)AddressSet, v26);
      }
      while ( !NextAddress );
      v7 = v16;
    }
    if ( v12 == (_DWORD)v13 && NextAddress >= 0 )
    {
      NextAddress = 261;
    }
  }
  v22 = 0;
  if ( NextAddress != -2147483622 )
  {
    v22 = NextAddress;
  }
  if ( v22 < 0 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'aNLN');
    Pool2 = 0LL;
  }
  *v28 = Pool2 != 0LL ? v7 : 0;
  *v29 = Pool2;
  return (unsigned int)v22;
}
