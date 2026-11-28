/*
 * XREFs of IpsecPktMonClientComponentRegisterEx @ 0x14018CAC4
 * Callers:
 *     IpsecPktMonRegister @ 0x14018D230 (IpsecPktMonRegister.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpsecPktMonClientComponentRegisterEx(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h]
  __int128 v9; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( (_QWORD)xmmword_14022E360 )
  {
    KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
    if ( qword_14022F7C8 )
    {
      v5 = -1073741816;
    }
    else
    {
      dword_14022F7C0 = 0;
      qword_14022F7B8 = (__int64)&qword_14022F7B0;
      qword_14022F7B0 = (__int64)&qword_14022F7B0;
      *(_QWORD *)&v8 = a2;
      LOWORD(v7) = 48;
      *((_QWORD *)&v7 + 1) = &PktMon_Ipsec_Com;
      *((_QWORD *)&v8 + 1) = a3;
      *(_QWORD *)&v9 = 0x30000000DLL;
      DWORD2(v9) = 4;
      if ( ExAcquireRundownProtectionCacheAware(qword_14022E338) )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(*((_QWORD *)&xmmword_14022E360 + 1) + 8LL))(
               xmmword_14022E360,
               &v7,
               &qword_14022F7C8);
        if ( !v5 )
        {
          dword_14022F7D4 = 3;
          if ( *(__int64 **)(IpsecPktMonCompList + 8) != &IpsecPktMonCompList )
            __fastfail(3u);
          ++IpsecPktMonCompCount;
          PktMon_Ipsec_Com = IpsecPktMonCompList;
          qword_14022F7A8 = (__int64)&IpsecPktMonCompList;
          *(_QWORD *)(IpsecPktMonCompList + 8) = &PktMon_Ipsec_Com;
          IpsecPktMonCompList = (__int64)&PktMon_Ipsec_Com;
        }
        ExReleaseRundownProtectionCacheAware(qword_14022E338);
      }
      else
      {
        v5 = -1073741738;
      }
    }
    KeReleaseMutex(&IpsecPktMonCompMutex, 0);
  }
  else
  {
    return (unsigned int)-1073741661;
  }
  return v5;
}
