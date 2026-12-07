/*
 * XREFs of ?ndisIfCompartmentSubsystemInitializePhase2@@YAJXZ
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     ndisIfCreateCompartmentBlock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 ndisIfCompartmentSubsystemInitializePhase2(void)
{
  void *v0; // rdi
  int v1; // ebx
  unsigned int v2; // ecx
  unsigned int v3; // edx
  __int64 v4; // rbx
  char *Pool2; // rax
  int v6; // eax
  unsigned int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r12
  __int64 v10; // rsi
  unsigned __int8 v11; // al
  unsigned __int16 v12; // cx
  __int128 v13; // xmm0
  KIRQL v14; // si
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 i; // [rsp+40h] [rbp-C8h]
  _QWORD v18[10]; // [rsp+48h] [rbp-C0h] BYREF
  struct _NDIS_IF_COMPARTMENT_BLOCK *v19; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v20[14]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v21[206]; // [rsp+118h] [rbp+10h] BYREF

  memset(v18, 0, 0x48uLL);
  v19 = 0LL;
  v0 = 0LL;
  memset(v21, 0, 0x668uLL);
  LODWORD(v16) = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x35u,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids);
  }
  memset(v20, 0, sizeof(v20));
  v20[4] = 0x100000000LL;
  v20[2] = &NPI_MS_NDIS_MODULEID;
  LODWORD(v20[3]) = 7;
  v20[5] = 0LL;
  LODWORD(v20[6]) = 4;
  v20[7] = 0LL;
  LODWORD(v20[8]) = 1640;
  LODWORD(v20[13]) = 0;
  v1 = NsiEnumerateObjectsAllParametersEx((__int64)v20);
  if ( v1 >= 0 )
  {
    v2 = v20[13];
    if ( LODWORD(v20[13]) )
    {
      while ( 1 )
      {
        if ( v0 )
        {
          ExFreePoolWithTag(v0, 0);
          v2 = v20[13];
        }
        v3 = (4 * v2 + 7) & 0xFFFFFFF8;
        if ( 4 * (unsigned __int64)v2 > 0xFFFFFFFF || v3 + 1640 * v2 < v3 )
        {
          v1 = -1073741670;
          goto LABEL_33;
        }
        v4 = v3;
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v3 + 1640LL * v2, 'fiDN');
        v0 = Pool2;
        if ( !Pool2 )
        {
          v1 = -1073741670;
          goto LABEL_33;
        }
        v20[5] = Pool2;
        LODWORD(v20[6]) = 4;
        v20[7] = &Pool2[v4];
        LODWORD(v20[8]) = 1640;
        v6 = NsiEnumerateObjectsAllParametersEx((__int64)v20);
        if ( v6 != 261 )
        {
          break;
        }
        v2 = v20[13];
      }
      v1 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
        v8 = v20[7];
        v9 = v20[5];
        for ( i = v20[7]; v7 < LODWORD(v20[13]); ++v7 )
        {
          v10 = v8 + 1640LL * v7;
          if ( *(_BYTE *)v10 == 0xAD )
          {
            v11 = *(_BYTE *)(v10 + 1);
            if ( v11 )
            {
              v12 = *(_WORD *)(v10 + 2);
              if ( v12 >= 0x448u )
              {
                if ( v11 < 3u || v12 < 0x664u )
                {
                  *(_DWORD *)v10 = 107479981;
                  memset((void *)(v10 + 1096), 0, 0x204uLL);
                  *(_QWORD *)(v10 + 1612) = 1LL;
                  if ( *(_DWORD *)(v9 + 4LL * v7) == 1 )
                  {
                    *(_WORD *)(v10 + 1096) = 38;
                    *(_OWORD *)(v10 + 1098) = *(_OWORD *)L"Default Compartment";
                    *(_OWORD *)(v10 + 1114) = *(_OWORD *)L"Compartment";
                    *(_DWORD *)(v10 + 1130) = *(_DWORD *)L"ent";
                    *(_WORD *)(v10 + 1134) = aDefaultCompart[18];
                    v13 = *(_OWORD *)(v10 + 1080);
                    *(_DWORD *)(v10 + 1616) = 4;
                    *(_OWORD *)(v10 + 1620) = v13;
                  }
                  v18[5] = v9 + 4LL * v7;
                  v18[2] = &NPI_MS_NDIS_MODULEID;
                  v18[1] = 0LL;
                  v18[3] = 7LL;
                  v18[6] = 4LL;
                  v18[8] = 1640LL;
                  v18[0] = 0LL;
                  v18[4] = 0LL;
                  v18[7] = v10;
                  NsiSetAllParametersEx((__int64)v18);
                }
                v1 = ndisIfCreateCompartmentBlock(*(_DWORD *)(v9 + 4LL * v7), 0LL, (_WORD *)v10, &v19);
                if ( v1 >= 0 )
                {
                  v14 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
                  if ( dword_140122F2C <= (unsigned int)(*(_DWORD *)(v9 + 4LL * v7) + 1) )
                  {
                    dword_140122F2C = *(_DWORD *)(v9 + 4LL * v7) + 1;
                  }
                  COMPARTMENTBLOCK_DECREMENT_REF(v19);
                  KeReleaseSpinLock(&ndisIfListLock, v14);
                }
              }
              v8 = i;
            }
          }
        }
      }
      ExFreePoolWithTag(v0, 0);
    }
    else
    {
      v18[3] = 7LL;
      v18[5] = &v16;
      *(_DWORD *)((char *)&v21[141] + 2) = *(_DWORD *)L"ent";
      *(_OWORD *)&v21[135] = xmmword_140105398;
      HIWORD(v21[141]) = aDefaultCompart[18];
      v18[7] = v21;
      HIDWORD(v18[1]) = 0;
      v18[6] = 4LL;
      v18[8] = 1640LL;
      v18[2] = &NPI_MS_NDIS_MODULEID;
      v18[4] = 0x100000002LL;
      LODWORD(v21[0]) = 107479981;
      LOWORD(v21[137]) = 38;
      *(_OWORD *)((char *)&v21[137] + 2) = *(_OWORD *)L"Default Compartment";
      HIDWORD(v21[201]) = 1;
      *(_OWORD *)((char *)&v21[139] + 2) = *(_OWORD *)L"Compartment";
      LODWORD(v21[202]) = 4;
      v1 = NsiSetAllParametersEx((__int64)v18);
    }
  }
LABEL_33:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x36u,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      v1,
      v16);
  }
  return (unsigned int)v1;
}
