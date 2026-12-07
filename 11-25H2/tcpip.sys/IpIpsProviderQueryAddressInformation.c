/*
 * XREFs of IpIpsProviderQueryAddressInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppEnumerateAdaptiveTableEntry
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppGetScopeId
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     WPP_SF_SD
 *     WPP_SF_SDD
 */

void __fastcall IpIpsProviderQueryAddressInformation(__int64 a1, int a2, int a3, IN_ADDR *a4, __int64 a5)
{
  __int64 v5; // r15
  unsigned int (__fastcall *v7)(IN_ADDR *); // rax
  _QWORD *CompartmentById; // rax
  void *v12; // rsi
  _QWORD *InterfaceByIndex; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // rbx
  PVOID *v17; // rax
  KIRQL v18[8]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v19; // [rsp+38h] [rbp-70h] BYREF
  __int128 v20; // [rsp+48h] [rbp-60h]

  v5 = *(_QWORD *)(a1 + 16);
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
            {
              break;
            }
            if ( **(_DWORD **)*(v17 - 7) == a4->S_un.S_addr )
            {
              *(_DWORD *)a5 = 4;
              break;
            }
          }
          RtlReleaseReadLock((__int64)(v16 + 47), v18[0]);
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && WPP_GLOBAL_Control->Level >= 2u
             && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_SDD(WPP_GLOBAL_Control->Logger, v14, v15, (const wchar_t *)(a1 + 28), a3, a2);
      }
      IppDereferenceCompartment(v12);
      if ( v16 )
      {
        IppDereferenceInterface(v16);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 2u
           && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_SD(
        WPP_GLOBAL_Control->Logger,
        0x47u,
        (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
        (const wchar_t *)(a1 + 28),
        a2);
    }
  }
}
