/*
 * XREFs of WfpVpnCalloutClassifyV4
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpVpnHandleCalloutClassify
 */

char __fastcall WfpVpnCalloutClassifyV4(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  _WORD *v5; // r9
  UINT32 v6; // r8d
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  _BYTE *v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = &retaddr;
  v9 = 0LL;
  if ( *(_WORD *)a1 == 52 )
  {
    v2 = *(_UNKNOWN ***)(a1 + 8);
    if ( *((_DWORD *)v2 + 20) )
    {
      LOBYTE(v2) = *((_BYTE *)v2 + 88);
      if ( (_BYTE)v2 == 6 || (_BYTE)v2 == 17 )
      {
        LODWORD(v2) = *(_DWORD *)a2;
        if ( (*(_DWORD *)a2 & 2) != 0 )
        {
          v2 = (_UNKNOWN **)WfpPoolAllocNonPaged(0x120uLL, 'npvA', &v9);
          if ( !v2 )
          {
            v5 = v9;
            v6 = vpnFlowCalloutIdv4;
            v9[18] = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 88LL);
            v5[12] = 2;
            v5[76] = 2;
            *((_DWORD *)v5 + 7) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL));
            v5[13] = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 72LL), 8);
            *((_DWORD *)v5 + 39) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 104LL));
            v5[77] = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 120LL), 8);
            *((_BYTE *)v5 + 17) = 1;
            LODWORD(v2) = WfpVpnHandleCalloutClassify(
                            *(_QWORD *)(a2 + 32),
                            0x34u,
                            v6,
                            (UINT64)v5,
                            &vpnFlowTriggerCountv4);
            if ( (int)v2 < 0 )
            {
              LOBYTE(v2) = WfpPoolFree((void **)&v9);
            }
          }
        }
      }
    }
  }
  return (char)v2;
}
