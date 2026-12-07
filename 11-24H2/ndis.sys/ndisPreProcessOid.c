/*
 * XREFs of ?ndisPreProcessOid@@YAEPEAXPEAU_NDIS_OID_REQUEST@@IPEAH@Z
 * Callers:
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisOidPreSupportedList@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall ndisPreProcessOid(_DWORD *a1, struct _NDIS_OID_REQUEST *a2, int a3, int *a4)
{
  unsigned __int8 v4; // si
  int v5; // r11d
  unsigned int v10; // r8d
  unsigned int v11; // eax
  _DWORD *v12; // rcx
  NDIS_OID Oid; // r10d
  unsigned int v14; // r9d
  __int64 v15; // rdx
  int v16; // r8d
  _DWORD *v17; // rcx
  bool v18; // zf
  UCHAR *v19; // r8
  __int64 (__fastcall *v20)(__int128 *, __int64, UCHAR *); // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 result; // rax
  UINT Timeout; // eax
  unsigned int v26; // ecx
  __int128 v27; // [rsp+20h] [rbp-48h] BYREF
  __int128 v28; // [rsp+30h] [rbp-38h]
  __int128 v29; // [rsp+40h] [rbp-28h]

  v4 = 0;
  v5 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( a3 == 17 )
  {
    Timeout = a2->Timeout;
    if ( Timeout < 0x3C )
    {
      v26 = a1[94];
      if ( v26 )
      {
        *((_WORD *)a1 + 911) = (v26 + Timeout - 1) / v26;
      }
    }
  }
  *(_DWORD *)&a2->NdisReserved[16] &= ~4u;
  v10 = 0;
  v11 = 73;
  if ( *(_BYTE *)a1 == 17 )
  {
    v12 = a1;
  }
  else
  {
    v12 = (_DWORD *)*((_QWORD *)a1 + 4);
  }
  if ( !a2->PortNumber || (v12[468] & 0x200) == 0 )
  {
    Oid = a2->DATA.QUERY_INFORMATION.Oid;
    v14 = 146;
    while ( v11 <= v14 && v11 >= v10 )
    {
      if ( *((_DWORD *)&unk_1400F7000 + 6 * v11) > Oid )
      {
        if ( !v11 )
        {
          break;
        }
        v14 = v11 - 1;
        v11 = v10 + ((v11 - v10) >> 1);
      }
      else
      {
        if ( *((_DWORD *)&unk_1400F7000 + 6 * v11) == Oid )
        {
          *(_DWORD *)&a2->NdisReserved[20] = v11;
          v15 = *(unsigned int *)&a2->NdisReserved[16];
          v16 = *(_DWORD *)&a2->NdisReserved[16] | 4;
          *(_QWORD *)&v28 = 0LL;
          HIDWORD(v29) = 0;
          *(_DWORD *)&a2->NdisReserved[16] = v16;
          if ( a3 == 17 )
          {
            *(_QWORD *)&v27 = a1;
          }
          else
          {
            v17 = 0LL;
            if ( a3 == 5 )
            {
              v17 = a1;
            }
            *(_QWORD *)&v28 = v17;
          }
          v18 = (v16 & 0x220) == 0;
          *(_QWORD *)&v29 = a2;
          v19 = &a2->NdisReserved[32];
          if ( v18 )
          {
            *((_QWORD *)&v28 + 1) = 0LL;
          }
          else
          {
            *((_QWORD *)&v28 + 1) = *(_QWORD *)v19;
          }
          if ( (v15 & 0x40) != 0 )
          {
            *((_QWORD *)&v27 + 1) = *(_QWORD *)v19;
          }
          else
          {
            *((_QWORD *)&v27 + 1) = 0LL;
          }
          DWORD2(v29) = 0;
          if ( (v15 & 0x840080) == 0 )
          {
            v20 = (__int64 (__fastcall *)(__int128 *, __int64, UCHAR *))*(&funcs_140020458 + 3 * v11);
            if ( v20 )
            {
              v4 = v20(&v27, v15, v19);
              if ( v4 == 1 )
              {
                HIDWORD(v29) |= 4u;
                ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)&v27, v21, v22, v23);
                v5 = 259;
              }
              else
              {
                v5 = DWORD2(v29);
              }
            }
          }
          break;
        }
        v10 = v11 + 1;
        v11 += 1 + ((v14 - v11) >> 1);
      }
    }
  }
  result = v4;
  *a4 = v5;
  return result;
}
