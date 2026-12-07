/*
 * XREFs of ?DpiBrightnessHandleIoctls@@YAJPEAU_DEVICE_OBJECT@@KKKPEAXK1PEA_K@Z
 * Callers:
 *     DpiPdoDispatchIoctl
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DpiBrightnessHandleIoctls(
        struct _DEVICE_OBJECT *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        int *a5,
        unsigned int a6,
        char *a7,
        unsigned __int64 *a8)
{
  unsigned int v10; // ebx
  __int64 (__fastcall **DeviceExtension)(struct _DEVICE_OBJECT *, _QWORD, PVOID *); // r14
  int v12; // r8d
  unsigned int v13; // esi
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  ULONG TimeIncrement; // eax
  __int64 (__fastcall *v18)(struct _DEVICE_OBJECT *, _QWORD, PVOID *); // rax
  unsigned int v19; // esi
  int *v20; // rbx
  int v21; // ecx
  int v22; // eax
  _DWORD *Pool2; // rax
  _DWORD *v24; // rdi
  PVOID *v25; // r8
  __int128 v26; // xmm0
  int v27; // eax
  __int64 (__fastcall *v28)(struct _DEVICE_OBJECT *, _QWORD, PVOID *); // rax
  int v29; // eax
  unsigned int v30; // ebx
  int v32; // r8d
  int v33; // r8d
  __int64 v34; // rdx
  int v35; // eax
  int v36; // eax
  int v37; // eax
  __int64 v38; // r12
  char *v39; // rsi
  int v40; // eax
  __int64 v41; // rcx
  _WORD *v42; // rdi
  int v43; // eax
  __int64 (__fastcall *v44)(struct _DEVICE_OBJECT *, __int64, PVOID *); // rax
  int v45; // eax
  int v46; // esi
  int v47; // eax
  int v48; // eax
  unsigned int v49; // r8d
  _DWORD *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r9
  int v53; // esi
  int v54; // eax
  int v55; // eax
  unsigned int v56; // edx
  int v57; // eax
  int v58; // eax
  PVOID P; // [rsp+30h] [rbp-79h] BYREF
  int *v60; // [rsp+38h] [rbp-71h]
  _OWORD v61[6]; // [rsp+40h] [rbp-69h] BYREF

  v10 = a2;
  LODWORD(P) = a2;
  DeviceExtension = (__int64 (__fastcall **)(struct _DEVICE_OBJECT *, _QWORD, PVOID *))a1->DeviceExtension;
  *a8 = 0LL;
  v60 = a5;
  if ( !*((_BYTE *)DeviceExtension + 1161) )
  {
    v12 = a3 - 2296832;
    if ( !v12 )
    {
      if ( a6 >= 8 )
      {
        LODWORD(P) = 0;
        *(_QWORD *)a7 = 0LL;
        *a8 = 8LL;
        if ( *((_WORD *)DeviceExtension + 2300) )
        {
          *(_DWORD *)a7 = 3;
          v55 = DeviceExtension[581](a1, a2, &P);
          v30 = v55;
          if ( v55 < 0 )
          {
            WdLogSingleEntry1(3LL, v55);
            WdLogGlobalForLineNumber = 1623;
            return v30;
          }
          v56 = (unsigned __int8)P & 2 | (unsigned __int8)P & 1 | *((_DWORD *)a7 + 1) & 0xFFFFFFF8;
          v57 = (unsigned __int8)P & 4;
        }
        else
        {
          if ( !*((_WORD *)DeviceExtension + 2336) )
          {
            if ( *((_WORD *)DeviceExtension + 2380) )
            {
              *(_DWORD *)a7 = 1;
              return 0;
            }
            else
            {
              v30 = -1073741637;
              WdLogSingleEntry1(3LL, -1073741637LL);
              WdLogGlobalForLineNumber = 1652;
            }
            return v30;
          }
          *(_DWORD *)a7 = 2;
          v58 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, PVOID *))DeviceExtension[591])(a1, &P);
          v30 = v58;
          if ( v58 < 0 )
          {
            WdLogSingleEntry1(3LL, v58);
            WdLogGlobalForLineNumber = 1639;
            return v30;
          }
          v56 = (unsigned __int8)P & 1 | *((_DWORD *)a7 + 1) & 0xFFFFFFFC;
          v57 = (unsigned __int8)P & 2;
        }
        *((_DWORD *)a7 + 1) = v57 | v56;
      }
      else
      {
        return (unsigned int)-1073741789;
      }
      return v30;
    }
    v13 = 4;
    v14 = v12 - 4;
    if ( v14 )
    {
      v15 = v14 - 4;
      if ( !v15 )
      {
        if ( a6 >= 0xC )
        {
          *a8 = 12LL;
          *(_QWORD *)a7 = 0LL;
          *((_DWORD *)a7 + 2) = 0;
          if ( *((_WORD *)DeviceExtension + 2300) )
          {
            *(_DWORD *)a7 = 3;
            v44 = DeviceExtension[580];
            P = 0LL;
            v45 = v44(a1, a2, &P);
            v30 = v45;
            if ( v45 < 0 )
            {
              WdLogSingleEntry1(3LL, v45);
              WdLogGlobalForLineNumber = 1714;
            }
            else
            {
              *(_QWORD *)(a7 + 4) = P;
            }
            return v30;
          }
          if ( *((_WORD *)DeviceExtension + 2336) )
          {
            v46 = 2;
          }
          else
          {
            if ( !*((_WORD *)DeviceExtension + 2380) )
            {
              v30 = -1073741637;
              WdLogSingleEntry1(3LL, 0LL);
              WdLogGlobalForLineNumber = 1693;
              return v30;
            }
            v46 = 1;
          }
          *(_DWORD *)a7 = v46;
          v47 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, char *))DeviceExtension[601])(a1, a7 + 4);
          v30 = v47;
          if ( v47 < 0 )
          {
            WdLogSingleEntry1(3LL, v47);
            WdLogGlobalForLineNumber = 1726;
          }
          return v30;
        }
        return (unsigned int)-1073741306;
      }
      v16 = v15 - 4;
      if ( !v16 )
      {
        memset(v61, 0, sizeof(v61));
        v61[0] = 0x6000000028uLL;
        memset(&v61[1], 0, 28);
        TimeIncrement = KeQueryTimeIncrement();
        LODWORD(v61[4]) = 1;
        *(_QWORD *)&v61[3] = SharedUserData.TickCountQuad * TimeIncrement;
        v18 = DeviceExtension[504];
        if ( v18 )
        {
          *((_QWORD *)&v61[3] + 1) = *(_QWORD *)((char *)v18 + 412);
        }
        v19 = (unsigned int)P;
        DWORD1(v61[4]) = (_DWORD)P;
        if ( a4 < 0x20 )
        {
          v30 = -1073741306;
        }
        else
        {
          v20 = v60;
          DWORD2(v61[4]) = *v60;
          if ( DWORD2(v61[4]) == 1 || DWORD2(v61[4]) == 2 )
          {
            DWORD2(v61[5]) |= 1u;
            *(_QWORD *)((char *)&v61[4] + 12) = *((unsigned __int8 *)v60 + 4);
            if ( *((_WORD *)DeviceExtension + 2380) )
            {
              v36 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *))DeviceExtension[600])(a1);
              v30 = v36;
              if ( v36 < 0 )
              {
                WdLogSingleEntry1(3LL, v36);
                WdLogGlobalForLineNumber = 1832;
              }
            }
            else
            {
              v30 = -1073741637;
              WdLogSingleEntry1(3LL, -1073741637LL);
              WdLogGlobalForLineNumber = 1840;
            }
          }
          else if ( DWORD2(v61[4]) == 3 )
          {
            if ( *((_WORD *)DeviceExtension + 2300) )
            {
              HIDWORD(v61[4]) = v60[1];
              v21 = DWORD2(v61[5]) | 1;
              LODWORD(v61[5]) = v60[2];
              v22 = v60[3];
              DWORD2(v61[5]) |= 1u;
              if ( (v22 & 7) != 0 )
              {
                DWORD2(v61[5]) = v21 & 0xFFFFFFFE;
              }
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'trpD');
              v24 = Pool2;
              if ( Pool2 )
              {
                v25 = (PVOID *)Pool2;
                v26 = *(_OWORD *)(v60 + 3);
                *Pool2 = v60[1];
                Pool2[1] = v20[2];
                v27 = v20[7];
                *(_OWORD *)(v24 + 3) = v26;
                v24[7] = v27;
                v28 = DeviceExtension[579];
                v24[2] = 24;
                v29 = v28(a1, v19, v25);
                v30 = v29;
                if ( v29 < 0 )
                {
                  WdLogSingleEntry1(3LL, v29);
                  WdLogGlobalForLineNumber = 1804;
                }
                ExFreePoolWithTag(v24, 'trpD');
              }
              else
              {
                v30 = -1073741801;
                WdLogSingleEntry1(6LL, -1073741801LL);
                WdLogGlobalForLineNumber = 1788;
              }
            }
            else
            {
              v30 = -1073741637;
              WdLogSingleEntry1(3LL, -1073741637LL);
              WdLogGlobalForLineNumber = 1813;
            }
          }
          else
          {
            DWORD2(v61[5]) |= 1u;
            v30 = -1073741637;
            *(_QWORD *)((char *)&v61[4] + 12) = 0LL;
            WdLogSingleEntry1(3LL, SDWORD2(v61[4]));
            WdLogGlobalForLineNumber = 1853;
          }
        }
        DWORD1(v61[5]) = v30;
        DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v61, 0x200000000LL);
        return v30;
      }
      v32 = v16 - 4;
      if ( !v32 )
      {
        if ( a4 >= 4 )
        {
          if ( *((_WORD *)DeviceExtension + 2336) )
          {
            LODWORD(P) = *a5 & 1;
            v43 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, PVOID *))DeviceExtension[592])(a1, &P);
            v30 = v43;
            if ( v43 < 0 )
            {
              WdLogSingleEntry1(3LL, v43);
              WdLogGlobalForLineNumber = 2003;
            }
          }
          else
          {
            v30 = -1073741637;
            WdLogSingleEntry1(3LL, -1073741637LL);
            WdLogGlobalForLineNumber = 2011;
          }
          return v30;
        }
        return (unsigned int)-1073741306;
      }
      v33 = v32 - 4;
      if ( !v33 )
      {
        if ( a4 >= 4 )
        {
          v34 = *a5;
          if ( (_DWORD)v34 )
          {
            switch ( (_DWORD)v34 )
            {
              case 1:
                v13 = 1;
                break;
              case 2:
                v13 = 2;
                break;
              case 3:
                v13 = 3;
                break;
              case 4:
                break;
              default:
                WdLogSingleEntry1(3LL, v34);
                WdLogGlobalForLineNumber = 2049;
                return (unsigned int)-1073741637;
            }
          }
          else
          {
            v13 = 0;
          }
          if ( *((_WORD *)DeviceExtension + 2300) )
          {
            v37 = DeviceExtension[583](a1, v10, (PVOID *)v13);
            v30 = v37;
            if ( v37 < 0 )
            {
              WdLogSingleEntry1(3LL, v37);
              WdLogGlobalForLineNumber = 2065;
            }
          }
          else if ( *((_WORD *)DeviceExtension + 2336) )
          {
            v35 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, _QWORD))DeviceExtension[593])(a1, v13);
            v30 = v35;
            if ( v35 < 0 )
            {
              WdLogSingleEntry1(3LL, v35);
              WdLogGlobalForLineNumber = 2075;
            }
          }
          else
          {
            v30 = -1073741637;
            WdLogSingleEntry1(3LL, -1073741637LL);
            WdLogGlobalForLineNumber = 2083;
          }
          return v30;
        }
        return (unsigned int)-1073741306;
      }
      if ( v33 != 4 )
      {
        v30 = -1073741637;
        WdLogSingleEntry1(3LL, -1073741637LL);
        WdLogGlobalForLineNumber = 2168;
        return v30;
      }
      if ( a6 < 0x604 )
      {
        return (unsigned int)-1073741306;
      }
      *a8 = 1540LL;
      memset(a7, 0, 0x604uLL);
      if ( !*((_WORD *)DeviceExtension + 2336) )
      {
        v30 = -1073741637;
        WdLogSingleEntry1(3LL, -1073741637LL);
        WdLogGlobalForLineNumber = 2158;
        return v30;
      }
      v38 = 256LL;
      P = ExAllocatePool2(POOL_FLAG_PAGED, 0x604uLL, 'trpD');
      v39 = (char *)P;
      if ( !P )
      {
        v30 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 2125;
        return v30;
      }
      v40 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, PVOID))DeviceExtension[594])(a1, P);
      v30 = v40;
      if ( v40 < 0 )
      {
        WdLogSingleEntry1(3LL, v40);
        WdLogGlobalForLineNumber = 2148;
      }
      else
      {
        *(_WORD *)a7 = *(_WORD *)P;
        *((_WORD *)a7 + 1) = *((_WORD *)v39 + 1);
        v41 = v39 - a7;
        v42 = a7 + 516;
        do
        {
          *(v42 - 256) = *(_WORD *)((char *)v42 + v41 - 512);
          *v42 = *(_WORD *)((char *)v42 + v41);
          v42[256] = *(_WORD *)((char *)v42 + v41 + 512);
          ++v42;
          --v38;
        }
        while ( v38 );
        v39 = (char *)P;
      }
    }
    else
    {
      if ( a6 < 0xD0 )
      {
        return (unsigned int)-1073741306;
      }
      *a8 = 208LL;
      memset(a7, 0, 0xD0uLL);
      if ( !*((_WORD *)DeviceExtension + 2300) )
      {
        if ( *((_WORD *)DeviceExtension + 2336) )
        {
          v53 = 2;
        }
        else
        {
          if ( !*((_WORD *)DeviceExtension + 2380) )
          {
            v30 = -1073741637;
            WdLogSingleEntry1(3LL, -1073741637LL);
            WdLogGlobalForLineNumber = 1899;
            return v30;
          }
          v53 = 1;
        }
        *(_DWORD *)a7 = v53;
        v54 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, __int64, char *, char *))DeviceExtension[599])(
                a1,
                103LL,
                a7 + 4,
                a7 + 5);
        v30 = v54;
        if ( v54 < 0 )
        {
          WdLogSingleEntry1(3LL, v54);
          WdLogGlobalForLineNumber = 1969;
        }
        return v30;
      }
      *(_DWORD *)a7 = 3;
      v39 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xCCuLL, 'trpD');
      if ( !v39 )
      {
        v30 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 1921;
        return v30;
      }
      v48 = DeviceExtension[582](a1, v10, (PVOID *)v39);
      v30 = v48;
      if ( v48 < 0 )
      {
        WdLogSingleEntry1(3LL, v48);
        WdLogGlobalForLineNumber = 1949;
      }
      else
      {
        v49 = *((_DWORD *)v39 + 1);
        *((_DWORD *)a7 + 1) = *(_DWORD *)v39;
        *((_DWORD *)a7 + 3) = *((_DWORD *)v39 + 2);
        *((_DWORD *)a7 + 2) = v49;
        if ( v49 )
        {
          v50 = a7 + 20;
          v51 = v39 + 12 - (a7 + 16);
          v52 = v49;
          do
          {
            *(v50 - 1) = *(_DWORD *)((char *)v50 + v51 - 4);
            *v50 = *(_DWORD *)((char *)v50 + v51);
            v50[1] = *(_DWORD *)((char *)v50 + v51 + 4);
            v50 += 3;
            --v52;
          }
          while ( v52 );
        }
      }
    }
    ExFreePoolWithTag(v39, 'trpD');
    return v30;
  }
  return 3221226166LL;
}
