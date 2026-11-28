/*
 * XREFs of USBPORT_Core_UsbMapDpc_Worker @ 0x180004CF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001700 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001A90 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Xdpc_End @ 0x180003A90 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800057A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_InitTimeout @ 0x180006D90 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_Core_UsbMapDpc_Worker(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  _DWORD *v3; // r15
  __int64 v7; // r9
  __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  ULONG_PTR v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r10
  ULONG_PTR v20; // r10
  __int64 v21; // rcx
  _DWORD *v22; // rbx
  ULONG_PTR v23; // rax
  ULONG_PTR v24; // r10
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  ULONG_PTR v29; // r10
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rdx
  ULONG_PTR v35; // r10
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  ULONG_PTR v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r10
  __int64 v47; // r9
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  _QWORD *v54; // rdx
  _QWORD *v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  _DWORD *v58; // rax
  int v59; // ecx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rcx

  v3 = *(_DWORD **)(a1 + 64);
  if ( *v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = *(_QWORD *)(a1 + 64);
  v9 = v3 + 1108;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 812081784;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = a1;
    *(_QWORD *)(v10 + 24) = v3 + 1108;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v9 == v9 )
  {
    v62 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v62 + 40) )
    {
      v63 = *(_QWORD *)(v62 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v62 + 24)) & *(_DWORD *)(v62 + 32));
      *(_DWORD *)v63 = 828859000;
      *(_QWORD *)(v63 + 8) = a2;
      *(_QWORD *)(v63 + 16) = a1;
      *(_QWORD *)(v63 + 24) = 0LL;
    }
    v12 = 0LL;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 64);
    v12 = *v9 - 16LL;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v13 = 845636216;
      *(_QWORD *)(v13 + 8) = v12;
      *(_QWORD *)(v13 + 16) = a1;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v12 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v12;
  v14 = *(_QWORD *)(a1 + 64);
  if ( !v3[634] )
  {
    v15 = 0LL;
    if ( *(_DWORD *)v14 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v16 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v16 = 811093607;
      *(_QWORD *)(v16 + 8) = 0LL;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_QWORD *)(v16 + 24) = a2;
    }
    if ( *(_QWORD *)(a2 + 232) )
    {
      v17 = *(_QWORD *)(a1 + 64);
      v15 = *(_QWORD *)(a2 + 232);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 827870823;
        *(_QWORD *)(v18 + 8) = v15;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = a2;
      }
      v19 = *(_QWORD *)(v15 + 16);
      v7 = *(_QWORD *)(a1 + 64);
      if ( v19 == v14 + 4432 )
      {
        if ( *(_QWORD *)(v7 + 40) )
        {
          v61 = *(_QWORD *)(v7 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
          *(_DWORD *)v61 = 844648039;
          *(_QWORD *)(v61 + 8) = v19;
          *(_QWORD *)(v61 + 16) = 0LL;
          *(_QWORD *)(v61 + 24) = a2;
        }
        *(_QWORD *)(a2 + 232) = 0LL;
      }
      else
      {
        v20 = v19 - 16;
        if ( *(_QWORD *)(v7 + 40) )
        {
          v21 = *(_QWORD *)(v7 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
          *(_DWORD *)v21 = 861425255;
          *(_QWORD *)(v21 + 8) = v20;
          *(_QWORD *)(v21 + 16) = 0LL;
          *(_QWORD *)(v21 + 24) = a2;
        }
        if ( *(_DWORD *)(v20 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v20, 0x43787254uLL, 0LL);
        *(_QWORD *)(a2 + 232) = v20;
      }
    }
    v22 = (_DWORD *)(a2 + 152);
    *(_QWORD *)(a2 + 224) = v15;
    while ( 1 )
    {
      if ( !v15 )
        goto LABEL_48;
      v23 = *(_QWORD *)(v15 + 440);
      if ( *(_DWORD *)(v23 + 16) != 1718767685 )
        KeBugCheckEx(0xFEu, 6uLL, v23, 0x66725045uLL, 0LL);
      v24 = *(_QWORD *)(v23 + 24);
      if ( *(_DWORD *)(v24 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v24, 0x50456368uLL, 0LL);
      v25 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 812671309;
        *(_QWORD *)(v26 + 8) = 0LL;
        *(_QWORD *)(v26 + 16) = v24;
        *(_QWORD *)(v26 + 24) = v15;
      }
      v27 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(v15 + 112) == 1 )
      {
        if ( *(_QWORD *)(v27 + 40) )
        {
          v51 = *(_QWORD *)(v27 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
          *(_DWORD *)v51 = 879780173;
          *(_QWORD *)(v51 + 8) = 0LL;
          *(_QWORD *)(v51 + 16) = v24;
          *(_QWORD *)(v51 + 24) = v15;
        }
        if ( *(_DWORD *)(v15 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v15, 0x43787254uLL, 0LL);
        v52 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v52 + 40) )
        {
          v53 = *(_QWORD *)(v52 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
          *(_DWORD *)v53 = 1164144233;
          *(_QWORD *)(v53 + 8) = v15;
          *(_QWORD *)(v53 + 16) = 0LL;
          *(_QWORD *)(v53 + 24) = v24;
        }
        v54 = *(_QWORD **)(v24 + 296);
        v55 = (_QWORD *)(v15 + 264);
        if ( *v54 != v24 + 288 )
          __fastfail(3u);
        *v55 = v24 + 288;
        *(_QWORD *)(v15 + 272) = v54;
        *v54 = v55;
        *(_QWORD *)(v24 + 296) = v55;
        v56 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v56 + 40) )
        {
          v57 = *(_QWORD *)(v56 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
          *(_DWORD *)v57 = 812929908;
          *(_QWORD *)(v57 + 8) = v15;
          *(_QWORD *)(v57 + 16) = 5LL;
          *(_QWORD *)(v57 + 24) = 2LL;
        }
        v58 = *(_DWORD **)(a1 + 64);
        if ( *v58 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v58, 0x4F444648uLL, 0LL);
        v59 = *(_DWORD *)(v15 + 112);
        if ( v59 == 4 || v59 == 1 )
          --v58[1092];
        v60 = ((unsigned __int8)*(_DWORD *)(v15 + 616) + 1) & 0xF;
        *(_DWORD *)(v15 + 616) = v60;
        v60 *= 2LL;
        *(_DWORD *)(v15 + 8 * v60 + 620) = 5;
        *(_DWORD *)(v15 + 8 * v60 + 624) = *(_DWORD *)(v15 + 112);
        *(_DWORD *)(v15 + 8 * v60 + 628) = 2;
        *(_DWORD *)(v15 + 112) = 2;
        v3[634] = 1;
        USBPORT_Core_iMapTransfer(a1, a2, v15, v24, a3);
        return;
      }
      if ( *(_DWORD *)(v15 + 112) == 4 )
      {
        if ( *(_QWORD *)(v27 + 40) )
        {
          v41 = *(_QWORD *)(v27 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
          *(_DWORD *)v41 = 896557389;
          *(_QWORD *)(v41 + 8) = 0LL;
          *(_QWORD *)(v41 + 16) = v24;
          *(_QWORD *)(v41 + 24) = v15;
        }
        if ( v15 == *(_QWORD *)(v24 + 304) - 280LL )
        {
          LOBYTE(v7) = 1;
          USBPORT_Core_iSubmitTransferToMiniport(a1, a2, v15, v7);
        }
        v42 = *(_QWORD *)(a1 + 64);
        v15 = 0LL;
        if ( *(_DWORD *)v42 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v42 + 40) )
        {
          v43 = *(_QWORD *)(v42 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
          *(_DWORD *)v43 = 811093607;
          *(_QWORD *)(v43 + 8) = 0LL;
          *(_QWORD *)(v43 + 16) = 0LL;
          *(_QWORD *)(v43 + 24) = a2;
        }
        if ( !*(_QWORD *)(a2 + 232) )
          goto LABEL_41;
        v44 = *(_QWORD *)(a1 + 64);
        v15 = *(_QWORD *)(a2 + 232);
        if ( *(_QWORD *)(v44 + 40) )
        {
          v45 = *(_QWORD *)(v44 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
          *(_DWORD *)v45 = 827870823;
          *(_QWORD *)(v45 + 8) = v15;
          *(_QWORD *)(v45 + 16) = 0LL;
          *(_QWORD *)(v45 + 24) = a2;
        }
        v46 = *(_QWORD *)(v15 + 16);
        v47 = *(_QWORD *)(a1 + 64);
        if ( v46 == v42 + 4432 )
        {
          if ( *(_QWORD *)(v47 + 40) )
          {
            v50 = *(_QWORD *)(v47 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
            *(_DWORD *)v50 = 844648039;
            *(_QWORD *)(v50 + 8) = v46;
            *(_QWORD *)(v50 + 16) = 0LL;
            *(_QWORD *)(v50 + 24) = a2;
          }
          *(_QWORD *)(a2 + 232) = 0LL;
          goto LABEL_41;
        }
        v35 = v46 - 16;
        if ( *(_QWORD *)(v47 + 40) )
        {
          v48 = *(_QWORD *)(v47 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
          *(_DWORD *)v48 = 861425255;
          *(_QWORD *)(v48 + 8) = v35;
          *(_QWORD *)(v48 + 16) = 0LL;
          *(_QWORD *)(v48 + 24) = a2;
        }
        if ( *(_DWORD *)(v35 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v35, 0x43787254uLL, 0LL);
      }
      else
      {
        if ( *(_QWORD *)(v27 + 40) )
        {
          v28 = *(_QWORD *)(v27 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
          *(_DWORD *)v28 = 913334605;
          *(_QWORD *)(v28 + 8) = 0LL;
          *(_QWORD *)(v28 + 16) = v24;
          *(_QWORD *)(v28 + 24) = v15;
        }
        v29 = *(_QWORD *)(a1 + 64);
        v15 = 0LL;
        if ( *(_DWORD *)v29 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v29, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v29 + 40) )
        {
          v30 = *(_QWORD *)(v29 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
          *(_DWORD *)v30 = 811093607;
          *(_QWORD *)(v30 + 8) = 0LL;
          *(_QWORD *)(v30 + 16) = 0LL;
          *(_QWORD *)(v30 + 24) = a2;
        }
        if ( !*(_QWORD *)(a2 + 232) )
          goto LABEL_41;
        v31 = *(_QWORD *)(a1 + 64);
        v15 = *(_QWORD *)(a2 + 232);
        if ( *(_QWORD *)(v31 + 40) )
        {
          v32 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_DWORD *)v32 = 827870823;
          *(_QWORD *)(v32 + 8) = v15;
          *(_QWORD *)(v32 + 16) = 0LL;
          *(_QWORD *)(v32 + 24) = a2;
        }
        v33 = *(_QWORD *)(v15 + 16);
        v34 = *(_QWORD *)(a1 + 64);
        if ( v33 == v29 + 4432 )
        {
          if ( *(_QWORD *)(v34 + 40) )
          {
            v49 = *(_QWORD *)(v34 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
            *(_DWORD *)v49 = 844648039;
            *(_QWORD *)(v49 + 8) = v33;
            *(_QWORD *)(v49 + 16) = 0LL;
            *(_QWORD *)(v49 + 24) = a2;
          }
          *(_QWORD *)(a2 + 232) = 0LL;
          goto LABEL_41;
        }
        v35 = v33 - 16;
        if ( *(_QWORD *)(v34 + 40) )
        {
          v36 = *(_QWORD *)(v34 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
          *(_DWORD *)v36 = 861425255;
          *(_QWORD *)(v36 + 8) = v35;
          *(_QWORD *)(v36 + 16) = 0LL;
          *(_QWORD *)(v36 + 24) = a2;
        }
        if ( *(_DWORD *)(v35 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v35, 0x43787254uLL, 0LL);
      }
      *(_QWORD *)(a2 + 232) = v35;
LABEL_41:
      *(_QWORD *)(a2 + 224) = v15;
      if ( *v22 != 1869444181 )
        KeBugCheckEx(0xFEu, 6uLL, a2 + 152, 0x6F6D7455uLL, 0LL);
      v7 = MEMORY[0xFFFFF78000000320];
      v37 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v38 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_QWORD *)(v38 + 8) = SHIDWORD(v7);
        *(_QWORD *)(v38 + 16) = (unsigned int)v7;
        *(_DWORD *)v38 = 1265593716;
        *(_QWORD *)(v38 + 24) = v22;
      }
      if ( (*(_DWORD *)(a2 + 168) & 0xFFFFFFFD) != 0 && v7 > *(_QWORD *)(a2 + 192) )
      {
        *(_DWORD *)(a2 + 168) = 2;
        v39 = *(_QWORD *)(a1 + 64);
        USBPORT_AssertSig(v39);
        if ( *(int *)(v39 + 4368) > 0 )
          USBPORT_Xdpc_iSignal(a1, a2);
LABEL_48:
        *(_DWORD *)(a2 + 296) = 0;
        v40 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)v40 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        *(_DWORD *)(v40 + 4616) = 0;
        KeReleaseSpinLock((PKSPIN_LOCK)(v40 + 4608), a3);
        USBPORT_Xdpc_End(a1, a2);
        return;
      }
    }
  }
  if ( *(_QWORD *)(v14 + 40) )
  {
    v64 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v64 = 561013069;
    *(_QWORD *)(v64 + 8) = 0LL;
    *(_QWORD *)(v64 + 16) = 0LL;
    *(_QWORD *)(v64 + 24) = 0LL;
  }
  USBPORT_TxReleaseLock(a1, a2, a3);
  USBPORT_Xdpc_End(a1, a2);
}
