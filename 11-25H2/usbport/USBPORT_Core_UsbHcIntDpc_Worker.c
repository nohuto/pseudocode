/*
 * XREFs of USBPORT_Core_UsbHcIntDpc_Worker @ 0x1800041D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001700 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Xdpc_End @ 0x180003A90 (USBPORT_Xdpc_End.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180003F98 (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x180004CC0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_InitTimeout @ 0x180006D90 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iGetNextPriorityTransfer @ 0x18001BEA0 (USBPORT_Core_iGetNextPriorityTransfer.c)
 */

void __fastcall USBPORT_Core_UsbHcIntDpc_Worker(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  __int64 v3; // r9
  __int64 v7; // rcx
  _DWORD *v8; // r13
  __int64 v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  ULONG_PTR v13; // r8
  __int64 v14; // rcx
  ULONG_PTR NextPriorityTransfer; // r8
  __int64 v16; // rdx
  ULONG_PTR *v17; // r15
  __int64 v18; // rcx
  __int64 v19; // r9
  ULONG_PTR *v20; // r11
  __int64 v21; // rcx
  __int64 v22; // r10
  __int64 v23; // r9
  ULONG_PTR v24; // rdx
  __int64 v25; // rcx
  _DWORD *v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rdx
  int v29; // eax
  ULONG_PTR v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // r10
  __int64 v40; // r9
  ULONG_PTR v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r9
  __int64 v53; // rcx
  ULONG_PTR v54; // r10
  __int64 v55; // rcx
  __int64 v56; // rcx
  ULONG_PTR v57; // r10
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r9
  __int64 v62; // rdx
  ULONG_PTR v63; // r10
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rcx
  ULONG_PTR v71; // rbx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v7 = 812213096;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  v8 = *(_DWORD **)(a1 + 64);
  if ( *v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v8, 0x4F444648uLL, 0LL);
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v9 = *(_QWORD *)(a1 + 64);
  v10 = v8 + 1108;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 812081784;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a1;
    *(_QWORD *)(v11 + 24) = v8 + 1108;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v12 = *(_QWORD *)(a1 + 64);
  if ( (_QWORD *)*v10 == v10 )
  {
    if ( *(_QWORD *)(v12 + 40) )
    {
      v70 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v70 = 828859000;
      *(_QWORD *)(v70 + 8) = a2;
      *(_QWORD *)(v70 + 16) = a1;
      *(_QWORD *)(v70 + 24) = 0LL;
    }
    v13 = 0LL;
  }
  else
  {
    v13 = *v10 - 16LL;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v14 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v14 = 845636216;
      *(_QWORD *)(v14 + 8) = v13;
      *(_QWORD *)(v14 + 16) = a1;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v13 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v13;
  NextPriorityTransfer = 0LL;
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v17 = (ULONG_PTR *)(a2 + 232);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = (ULONG_PTR *)(a2 + 232);
    v18 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v18 = 811093607;
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_QWORD *)(v18 + 24) = a2;
  }
  if ( *(_QWORD *)(a2 + 232) )
  {
    v19 = *(_QWORD *)(a1 + 64);
    NextPriorityTransfer = *(_QWORD *)(a2 + 232);
    v20 = v17;
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = (ULONG_PTR *)(a2 + 232);
      v21 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v21 = 827870823;
      *(_QWORD *)(v21 + 8) = NextPriorityTransfer;
      *(_QWORD *)(v21 + 16) = 0LL;
      *(_QWORD *)(v21 + 24) = a2;
    }
    v22 = *(_QWORD *)(NextPriorityTransfer + 16);
    v23 = *(_QWORD *)(a1 + 64);
    if ( v22 == v16 + 4432 )
    {
      if ( *(_QWORD *)(v23 + 40) )
      {
        v67 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v67 = 844648039;
        *(_QWORD *)(v67 + 8) = v22;
        *(_QWORD *)(v67 + 16) = 0LL;
        *(_QWORD *)(v67 + 24) = a2;
      }
      *v17 = 0LL;
      v17 = v20;
    }
    else
    {
      v24 = v22 - 16;
      if ( *(_QWORD *)(v23 + 40) )
      {
        v17 = v20;
        v25 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v25 = 861425255;
        *(_QWORD *)(v25 + 8) = v24;
        *(_QWORD *)(v25 + 16) = 0LL;
        *(_QWORD *)(v25 + 24) = a2;
      }
      if ( *(_DWORD *)(v24 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v22 - 16, 0x43787254uLL, 0LL);
      *v17 = v24;
    }
  }
  v26 = (_DWORD *)(a2 + 152);
  *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
  while ( NextPriorityTransfer )
  {
    v27 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v28 = 845767528;
      *(_QWORD *)(v28 + 8) = 0LL;
      *(_QWORD *)(v28 + 16) = 0LL;
      *(_QWORD *)(v28 + 24) = 0LL;
    }
    v29 = *(_DWORD *)(NextPriorityTransfer + 112);
    switch ( v29 )
    {
      case 7:
        v30 = *(_QWORD *)(NextPriorityTransfer + 440);
        if ( *(_DWORD *)(v30 + 16) != 1718767685 )
          KeBugCheckEx(0xFEu, 6uLL, v30, 0x66725045uLL, 0LL);
        v31 = *(_QWORD *)(v30 + 24);
        if ( *(_DWORD *)(v31 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v30 + 24), 0x50456368uLL, 0LL);
        v32 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v32 + 40) )
        {
          v33 = *(_QWORD *)(v32 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
          *(_DWORD *)v33 = 879321960;
          *(_QWORD *)(v33 + 8) = v31;
          *(_QWORD *)(v33 + 16) = 0LL;
          *(_QWORD *)(v33 + 24) = 0LL;
        }
        v34 = v8[1093];
        if ( *(_DWORD *)(v31 + 88) != v34 )
        {
          *(_DWORD *)(v31 + 88) = v34;
          USBPORT_iSetGlobalEndpointState(a1, v31, 14LL);
        }
        v35 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = 0LL;
        if ( *(_DWORD *)v35 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v35 + 40) )
        {
          v36 = *(_QWORD *)(v35 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
          *(_DWORD *)v36 = 811093607;
          *(_QWORD *)(v36 + 8) = 0LL;
          *(_QWORD *)(v36 + 16) = 0LL;
          *(_QWORD *)(v36 + 24) = a2;
        }
        if ( !*v17 )
          break;
        v37 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = *v17;
        if ( *(_QWORD *)(v37 + 40) )
        {
          v38 = *(_QWORD *)(v37 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
          *(_DWORD *)v38 = 827870823;
          *(_QWORD *)(v38 + 8) = NextPriorityTransfer;
          *(_QWORD *)(v38 + 16) = 0LL;
          *(_QWORD *)(v38 + 24) = a2;
        }
        v39 = *(_QWORD *)(NextPriorityTransfer + 16);
        v40 = *(_QWORD *)(a1 + 64);
        if ( v39 == v35 + 4432 )
          goto LABEL_67;
        v41 = v39 - 16;
        if ( *(_QWORD *)(v40 + 40) )
        {
          v42 = *(_QWORD *)(v40 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
          *(_DWORD *)v42 = 861425255;
          *(_QWORD *)(v42 + 8) = v41;
          *(_QWORD *)(v42 + 16) = 0LL;
          *(_QWORD *)(v42 + 24) = a2;
        }
        if ( *(_DWORD *)(v41 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v39 - 16, 0x43787254uLL, 0LL);
        *v17 = v41;
        break;
      case 4:
        if ( (v8[330] & 0x40000) != 0 )
        {
          v71 = *(_QWORD *)(a1 + 64);
          USBPORT_AssertSig(v71);
          if ( *(int *)(v71 + 4368) > 0 )
            USBPORT_Xdpc_iSignal(a1, (ULONG_PTR)(v8 + 864));
        }
        break;
      case 8:
        v68 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v68 + 40) )
        {
          v69 = *(_QWORD *)(v68 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
          *(_DWORD *)v69 = 896099176;
          *(_QWORD *)(v69 + 8) = 0LL;
          *(_QWORD *)(v69 + 16) = 0LL;
          *(_QWORD *)(v69 + 24) = 0LL;
        }
        USBPORT_Core_iCancelPriorityTransfer(a1, NextPriorityTransfer);
        NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
        goto LABEL_44;
      case 12:
        USBPORT_Split_iCompleteChildTransfer(a1, a2, NextPriorityTransfer, -1073676288, 12, 9);
        v57 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = 0LL;
        if ( *(_DWORD *)v57 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v57, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v57 + 40) )
        {
          v58 = *(_QWORD *)(v57 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
          *(_DWORD *)v58 = 811093607;
          *(_QWORD *)(v58 + 8) = 0LL;
          *(_QWORD *)(v58 + 16) = 0LL;
          *(_QWORD *)(v58 + 24) = a2;
        }
        if ( *v17 )
        {
          v59 = *(_QWORD *)(a1 + 64);
          NextPriorityTransfer = *v17;
          if ( *(_QWORD *)(v59 + 40) )
          {
            v60 = *(_QWORD *)(v59 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
            *(_DWORD *)v60 = 827870823;
            *(_QWORD *)(v60 + 8) = NextPriorityTransfer;
            *(_QWORD *)(v60 + 16) = 0LL;
            *(_QWORD *)(v60 + 24) = a2;
          }
          v61 = *(_QWORD *)(NextPriorityTransfer + 16);
          v62 = *(_QWORD *)(a1 + 64);
          if ( v61 == v57 + 4432 )
          {
            if ( *(_QWORD *)(v62 + 40) )
            {
              v66 = *(_QWORD *)(v62 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v62 + 24)) & *(_DWORD *)(v62 + 32));
              *(_DWORD *)v66 = 844648039;
              *(_QWORD *)(v66 + 8) = v61;
              *(_QWORD *)(v66 + 16) = 0LL;
              *(_QWORD *)(v66 + 24) = a2;
            }
            *v17 = 0LL;
          }
          else
          {
            v63 = v61 - 16;
            if ( *(_QWORD *)(v62 + 40) )
            {
              v64 = *(_QWORD *)(v62 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v62 + 24)) & *(_DWORD *)(v62 + 32));
              *(_DWORD *)v64 = 861425255;
              *(_QWORD *)(v64 + 8) = v63;
              *(_QWORD *)(v64 + 16) = 0LL;
              *(_QWORD *)(v64 + 24) = a2;
            }
            if ( *(_DWORD *)(v63 + 48) != 1131967060 )
              KeBugCheckEx(0xFEu, 6uLL, v63, 0x43787254uLL, 0LL);
            *v17 = v63;
          }
        }
        break;
      default:
        v48 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v48 + 40) )
        {
          v49 = *(_QWORD *)(v48 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
          *(_DWORD *)v49 = 912876392;
          *(_QWORD *)(v49 + 8) = 0LL;
          *(_QWORD *)(v49 + 16) = 0LL;
          *(_QWORD *)(v49 + 24) = 0LL;
        }
        v50 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = 0LL;
        if ( *(_DWORD *)v50 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v50 + 40) )
        {
          v51 = *(_QWORD *)(v50 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
          *(_DWORD *)v51 = 811093607;
          *(_QWORD *)(v51 + 8) = 0LL;
          *(_QWORD *)(v51 + 16) = 0LL;
          *(_QWORD *)(v51 + 24) = a2;
        }
        if ( *v17 )
        {
          v52 = *(_QWORD *)(a1 + 64);
          NextPriorityTransfer = *v17;
          if ( *(_QWORD *)(v52 + 40) )
          {
            v53 = *(_QWORD *)(v52 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
            *(_DWORD *)v53 = 827870823;
            *(_QWORD *)(v53 + 8) = NextPriorityTransfer;
            *(_QWORD *)(v53 + 16) = 0LL;
            *(_QWORD *)(v53 + 24) = a2;
          }
          v39 = *(_QWORD *)(NextPriorityTransfer + 16);
          v40 = *(_QWORD *)(a1 + 64);
          if ( v39 != v50 + 4432 )
          {
            v54 = v39 - 16;
            if ( *(_QWORD *)(v40 + 40) )
            {
              v55 = *(_QWORD *)(v40 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
              *(_DWORD *)v55 = 861425255;
              *(_QWORD *)(v55 + 8) = v54;
              *(_QWORD *)(v55 + 16) = 0LL;
              *(_QWORD *)(v55 + 24) = a2;
            }
            if ( *(_DWORD *)(v54 + 48) != 1131967060 )
              KeBugCheckEx(0xFEu, 6uLL, v54, 0x43787254uLL, 0LL);
            *v17 = v54;
            break;
          }
LABEL_67:
          if ( *(_QWORD *)(v40 + 40) )
          {
            v56 = *(_QWORD *)(v40 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
            *(_DWORD *)v56 = 844648039;
            *(_QWORD *)(v56 + 8) = v39;
            *(_QWORD *)(v56 + 16) = 0LL;
            *(_QWORD *)(v56 + 24) = a2;
          }
          *v17 = 0LL;
        }
        break;
    }
    *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
LABEL_44:
    if ( *v26 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, a2 + 152, 0x6F6D7455uLL, 0LL);
    v43 = MEMORY[0xFFFFF78000000320];
    v44 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v44 + 40) )
    {
      v45 = *(_QWORD *)(v44 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
      *(_QWORD *)(v45 + 8) = SHIDWORD(v43);
      *(_QWORD *)(v45 + 16) = (unsigned int)v43;
      *(_DWORD *)v45 = 1265593716;
      *(_QWORD *)(v45 + 24) = v26;
    }
    if ( (*(_DWORD *)(a2 + 168) & 0xFFFFFFFD) != 0 && v43 > *(_QWORD *)(a2 + 192) )
    {
      *(_DWORD *)(a2 + 168) = 2;
      v46 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v46 + 40) )
      {
        v47 = *(_QWORD *)(v46 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
        *(_DWORD *)v47 = 929653608;
        *(_QWORD *)(v47 + 8) = 0LL;
        *(_QWORD *)(v47 + 16) = 0LL;
        *(_QWORD *)(v47 + 24) = 0LL;
      }
      USBPORT_Xdpc_iSignal(a1, a2);
      USBPORT_TxReleaseLock(a1, a2, a3);
      goto LABEL_85;
    }
  }
  *(_DWORD *)(a2 + 296) = 0;
  v65 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v65 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v65 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v65 + 4608), a3);
LABEL_85:
  USBPORT_Xdpc_End(a1, a2);
}
