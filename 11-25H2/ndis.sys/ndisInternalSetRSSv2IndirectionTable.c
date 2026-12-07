/*
 * XREFs of ?ndisInternalSetRSSv2IndirectionTable@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@GPEAU_PROCESSOR_NUMBER@@U3@G22@Z
 * Callers:
 *     ?ndisSetMiniportRSSv1ParametersForMiniportV2@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     ?ndisAreProcessorsEqual@@YAEU_PROCESSOR_NUMBER@@0@Z
 *     ?ndisEntrySetPrime@@YAXPEAU_NDIS_RSS_ENTRY_SET@@G@Z
 *     ?ndisEntrySetScanForward@@YAEPEAGPEAU_NDIS_RSS_ENTRY_SET@@@Z
 *     ?ndisExecuteRSSv2DirectOid@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAU_NDIS_RSS_DPC_WORKER_CONTEXT@@U_PROCESSOR_NUMBER@@@Z
 *     ?ndisMergeRSSv2DirectOidResults@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RSS_SET_INDIRECTION_ENTRIES@@KPEAU_PROCESSOR_NUMBER@@U3@K22PEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall ndisInternalSetRSSv2IndirectionTable(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        unsigned __int16 a3,
        struct _PROCESSOR_NUMBER *a4,
        struct _PROCESSOR_NUMBER a5,
        unsigned __int16 a6,
        struct _PROCESSOR_NUMBER *a7,
        struct _PROCESSOR_NUMBER *a8)
{
  struct _NDIS_RSS_DPC_WORKER_CONTEXT *RssV2Context; // rsi
  struct _NDIS_MINIPORT_BLOCK *v10; // rbx
  struct _PROCESSOR_NUMBER *v11; // r15
  unsigned __int16 v12; // r12
  char Reserved; // r14
  struct _PROCESSOR_NUMBER v14; // edi
  bool v15; // al
  int v16; // r8d
  __int64 v17; // r9
  int v18; // r10d
  int v19; // edx
  int v20; // eax
  NDIS_OBJECT_HEADER Header; // ecx
  unsigned __int16 i; // cx
  struct _PROCESSOR_NUMBER v23; // ebx
  unsigned __int64 v24; // r15
  char v25; // r8
  unsigned int v26; // edi
  struct _PROCESSOR_NUMBER *v27; // r9
  int v28; // r8d
  struct _PROCESSOR_NUMBER *v29; // r9
  char v30; // r10
  NDIS_OBJECT_HEADER v31; // r9d
  int v32; // r8d
  __int64 v33; // r10
  __int64 v34; // rdx
  unsigned __int16 v35; // r11
  unsigned __int16 v36; // r14
  signed int v37; // edi
  unsigned __int16 v38; // r12
  int v39; // r8d
  char v40; // r10
  __int16 v41; // r11
  NDIS_OBJECT_HEADER v42; // r9d
  int v43; // r8d
  __int64 v44; // r10
  __int64 v45; // rdx
  struct _PROCESSOR_NUMBER v46; // r9d
  unsigned int v48; // [rsp+28h] [rbp-89h]
  struct _PROCESSOR_NUMBER v49; // [rsp+50h] [rbp-61h]
  int v50; // [rsp+58h] [rbp-59h]
  int v51; // [rsp+58h] [rbp-59h]
  unsigned __int16 v52[2]; // [rsp+60h] [rbp-51h] BYREF
  unsigned __int16 v53; // [rsp+68h] [rbp-49h]
  unsigned __int16 v54; // [rsp+6Ah] [rbp-47h]
  int v55; // [rsp+6Ch] [rbp-45h] BYREF
  struct _PROCESSOR_NUMBER *v56; // [rsp+70h] [rbp-41h]
  struct _PROCESSOR_NUMBER *v57; // [rsp+78h] [rbp-39h]
  struct _PROCESSOR_NUMBER *v58; // [rsp+80h] [rbp-31h]
  struct _NDIS_MINIPORT_BLOCK *v59; // [rsp+88h] [rbp-29h]
  __int128 v60; // [rsp+90h] [rbp-21h] BYREF

  RssV2Context = a1->RssV2Context;
  v10 = a1;
  v54 = a6;
  v11 = a4;
  v55 = 0;
  v12 = a3;
  v59 = a1;
  v56 = a7;
  v57 = a4;
  v53 = a3;
  v58 = a8;
  v60 = 0LL;
  ndisEntrySetPrime((struct _NDIS_RSS_ENTRY_SET *)&v60, a3);
  *(_QWORD *)((char *)RssV2Context + 68) = 1311177LL;
  *((_QWORD *)RssV2Context + 10) = 20LL;
  *((_DWORD *)RssV2Context + 19) = 24;
  Reserved = 0;
  v14 = a5;
  v49 = a5;
  v49.Reserved = 0;
  v15 = ndisAreProcessorsEqual(a5, *a8);
  v19 = v18 + 1;
  if ( !v15 )
  {
    v20 = *(_DWORD *)(&a2->Reserved2 + 1);
    Header = a2[1].Header;
    *(_DWORD *)v52 = v16;
    *((_DWORD *)RssV2Context + 22) = v20;
    HIBYTE(v52[1]) = v17;
    *(_DWORD *)((char *)RssV2Context + 102) = *(_DWORD *)v52;
    *((_DWORD *)RssV2Context + 24) = v19;
    *((_WORD *)RssV2Context + 50) = v17;
    *((NDIS_OBJECT_HEADER *)RssV2Context + 23) = Header;
    *((_DWORD *)RssV2Context + 27) = 259;
    *((_DWORD *)RssV2Context + 21) = v18;
  }
LABEL_3:
  for ( i = v17; i < (unsigned __int16)v19; i += v18 )
  {
    if ( *((_QWORD *)&v60 + i) != v17 )
    {
      v52[0] = -1;
      v23 = v49;
      if ( ndisEntrySetScanForward(v52, (struct _NDIS_RSS_ENTRY_SET *)&v60) )
      {
        do
        {
          v24 = v52[0];
          if ( Reserved == 1 )
          {
            Reserved = 0;
            v49 = v57[v52[0]];
            v49.Reserved = 0;
            v23 = v49;
            *((_DWORD *)RssV2Context + 21) = 0;
          }
          if ( ndisAreProcessorsEqual(v23, v57[v24]) )
          {
            v26 = v54;
            v27 = v56;
            *((_QWORD *)&v60 + (v24 >> 6)) &= ~(1LL << (v25 & 0x3F));
            if ( !ndisAreProcessorsEqual(v27[(unsigned int)v24 % v26], v23) )
            {
              v31 = a2[1].Header;
              v50 = v28;
              v32 = *(_DWORD *)(&a2->Reserved2 + 1);
              HIBYTE(v50) = v30;
              v33 = *((unsigned int *)RssV2Context + 21);
              *((_DWORD *)RssV2Context + 6 * v33 + 24) = 0;
              v34 = 3 * v33;
              *(_DWORD *)((char *)RssV2Context + 8 * v34 + 102) = v50;
              *((NDIS_OBJECT_HEADER *)RssV2Context + 2 * v34 + 23) = v31;
              v29 = v56;
              *((_WORD *)RssV2Context + 4 * v34 + 50) = v24;
              *((_DWORD *)RssV2Context + 2 * v34 + 22) = v32;
              *((_DWORD *)RssV2Context + 2 * v34 + 27) = 259;
              *((_DWORD *)RssV2Context + 21) = v33 + 1;
            }
            if ( (unsigned __int16)v26 > v12 )
            {
              v35 = 1;
              if ( (int)(v26 / v12) > 1 )
              {
                v36 = v53;
                v37 = v26 / v12;
                do
                {
                  v38 = v24 + v35 * v36;
                  if ( !ndisAreProcessorsEqual(v29[v38], v23) )
                  {
                    v42 = a2[1].Header;
                    v51 = v39;
                    v43 = *(_DWORD *)(&a2->Reserved2 + 1);
                    HIBYTE(v51) = v40;
                    v44 = *((unsigned int *)RssV2Context + 21);
                    *((_DWORD *)RssV2Context + 6 * v44 + 24) = 0;
                    v45 = 3 * v44;
                    *(_DWORD *)((char *)RssV2Context + 8 * v45 + 102) = v51;
                    *((NDIS_OBJECT_HEADER *)RssV2Context + 2 * v45 + 23) = v42;
                    v29 = v56;
                    *((_WORD *)RssV2Context + 4 * v45 + 50) = v38;
                    *((_DWORD *)RssV2Context + 2 * v45 + 22) = v43;
                    *((_DWORD *)RssV2Context + 2 * v45 + 27) = 259;
                    *((_DWORD *)RssV2Context + 21) = v44 + 1;
                  }
                  v35 = v41 + 1;
                }
                while ( v35 < v37 );
                Reserved = v49.Reserved;
                v12 = v53;
              }
            }
          }
        }
        while ( ndisEntrySetScanForward(v52, (struct _NDIS_RSS_ENTRY_SET *)&v60) );
        v14 = a5;
        v11 = v57;
      }
      v46 = v23;
      v10 = v59;
      ndisExecuteRSSv2DirectOid(v59, a2, (_KDPC *)RssV2Context, v46);
      ndisMergeRSSv2DirectOidResults(
        v10,
        (struct _NDIS_RSS_SET_INDIRECTION_ENTRIES *)((char *)RssV2Context + 68),
        v12,
        v11,
        v14,
        v48,
        v56,
        v58,
        &v55);
      LOWORD(v18) = 1;
      v17 = 0LL;
      Reserved = 1;
      v49.Reserved = 1;
      LOWORD(v19) = 2;
      goto LABEL_3;
    }
  }
  if ( !Reserved )
  {
    ndisExecuteRSSv2DirectOid(v10, a2, (_KDPC *)RssV2Context, v49);
    ndisMergeRSSv2DirectOidResults(
      v10,
      (struct _NDIS_RSS_SET_INDIRECTION_ENTRIES *)((char *)RssV2Context + 68),
      v12,
      v11,
      v14,
      v48,
      v56,
      v58,
      &v55);
  }
  return (unsigned int)v55;
}
