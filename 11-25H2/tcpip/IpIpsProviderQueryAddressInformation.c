/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x140117370
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppFindInterfaceByIndex @ 0x140049380 (IppFindInterfaceByIndex.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E210 (IppEnumerateAdaptiveTableEntry.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     WPP_SF_SD @ 0x140183134 (WPP_SF_SD_ea_140183134.c)
 *     WPP_SF_SDD @ 0x1401831B8 (WPP_SF_SDD_ea_1401831B8.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IpIpsProviderQueryAddressInformation(__int64 a1, int a2, int a3, IN_ADDR *a4, __int64 a5)
{
  __int64 v5; // r15
  int v6; // r14d
  unsigned int (__fastcall *v7)(IN_ADDR *); // rax
  _QWORD *CompartmentById; // rax
  void *v12; // rsi
  _QWORD *InterfaceByIndex; // rax
  int v14; // edx
  int v15; // r8d
  _QWORD *v16; // rbx
  PVOID *v17; // rax
  KIRQL v18[8]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v19; // [rsp+38h] [rbp-70h] BYREF
  __int128 v20; // [rsp+48h] [rbp-60h]

  v5 = *(_QWORD *)(a1 + 16);
  v6 = a1;
  *(_QWORD *)&v20 = 0LL;
  v19 = 0LL;
  DWORD2(v20) = 0;
  v7 = *(unsigned int (__fastcall **)(IN_ADDR *))(v5 + 176);
  v18[0] = 0;
  *(_QWORD *)a5 = v7(a4);
  if ( a3 )
  {
    CompartmentById = IppFindCompartmentById(v5, a2);
    v12 = CompartmentById;
    if ( CompartmentById )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
      v16 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        *(_DWORD *)(a5 + 4) = IppGetScopeId(InterfaceByIndex, a4);
        if ( (int *)v5 == &Ipv4Global && *(_DWORD *)a5 == 1 )
        {
          RtlAcquireReadLock((volatile signed __int32 *)v16 + 94, v18);
          v19 = 0LL;
          v20 = 0LL;
          while ( 1 )
          {
            v17 = IppEnumerateAdaptiveTableEntry((PVOID **)v16 + 80, (ULONG *)&v19);
            if ( !v17 )
              break;
            if ( **(_DWORD **)*(v17 - 7) == a4->S_un.S_addr )
            {
              *(_DWORD *)a5 = 4;
              break;
            }
          }
          RtlReleaseReadLock((__int64)(v16 + 47), v18[0]);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v14, v15, v6 + 28, a3, a2);
      }
      IppDereferenceCompartment(v12);
      if ( v16 )
        IppDereferenceInterface(v16);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        71,
        (unsigned int)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
        v6 + 28,
        a2);
    }
  }
}
