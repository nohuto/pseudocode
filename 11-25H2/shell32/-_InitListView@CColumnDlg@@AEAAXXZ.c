/*
 * XREFs of ?_InitListView@CColumnDlg@@AEAAXXZ @ 0x18046BE3C
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18046B70C (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CColumnDlg::_InitListView(HWND *this)
{
  HWND DlgItem; // rax
  HWND v3; // rcx
  unsigned __int64 v4; // rcx
  void *v5; // rcx
  HWND v6; // rcx
  int v7; // eax
  char *v8; // r15
  unsigned int i; // ebx
  HWND v10; // r9
  char *v11; // r14
  HWND v12; // rcx
  __int64 v13; // rdx
  HWND v14; // rcx
  HWND v15; // rcx
  unsigned __int64 v16; // rcx
  void *v17; // rcx
  char *v18; // rsi
  unsigned int v19; // ebx
  __int64 v20; // rax
  unsigned int v21; // r14d
  unsigned int v22; // r13d
  __int64 v23; // r8
  char *v24; // r12
  __int64 v25; // rax
  HWND v26; // rcx
  __int64 v27; // rdx
  HWND v28; // rcx
  HWND v29; // rcx
  HWND v30; // rcx
  HLOCAL hMem; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v32; // [rsp+40h] [rbp-C8h] BYREF
  void *Base; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v34; // [rsp+50h] [rbp-B8h] BYREF
  int v35; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v36; // [rsp+5Ch] [rbp-ACh]
  int v37; // [rsp+64h] [rbp-A4h]
  __int64 v38; // [rsp+68h] [rbp-A0h]
  char *v39; // [rsp+70h] [rbp-98h]
  __int64 v40; // [rsp+80h] [rbp-88h]
  LPARAM lParam[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v42; // [rsp+C8h] [rbp-40h]
  __int128 v43; // [rsp+D8h] [rbp-30h]
  __int64 v44; // [rsp+E8h] [rbp-20h]
  _DWORD v45[2]; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v46[4]; // [rsp+100h] [rbp-8h] BYREF
  char v47; // [rsp+110h] [rbp+8h] BYREF

  DlgItem = GetDlgItem(this[1], 1001);
  this[2] = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0x1036u, 0LL, 4LL);
    v3 = this[2];
    lParam[1] = 0LL;
    lParam[0] = 9LL;
    v44 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    SendMessageW(v3, 0x1061u, 0LL, (LPARAM)lParam);
    v4 = *((unsigned int *)this + 8);
    hMem = 0LL;
    v34 = 0LL;
    if ( (int)ULongLongMult(v4, 0x14uLL, &v34) >= 0 && (int)CTLocalAllocPolicy::Alloc(v5, 64, v34, &hMem) >= 0 )
    {
      v6 = *this;
      LODWORD(v34) = 0;
      v7 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned __int64 *))(*(_QWORD *)v6 + 40LL))(v6, 2LL, &v34);
      v8 = (char *)hMem;
      if ( v7 >= 0
        && (*(int (__fastcall **)(HWND, __int64, HLOCAL, _QWORD))(*(_QWORD *)*this + 48LL))(
             *this,
             2LL,
             hMem,
             (unsigned int)v34) >= 0 )
      {
        for ( i = 0; i < (unsigned int)v34; ++i )
        {
          memset_0(v46, 0, 0xB0uLL);
          v10 = *this;
          v45[0] = 184;
          v45[1] = 25;
          v11 = &v8[20 * i];
          if ( (*(int (__fastcall **)(HWND, char *, _DWORD *))(*(_QWORD *)v10 + 32LL))(v10, v11, v45) >= 0 )
          {
            v12 = this[3];
            v13 = 28LL * i;
            *(_OWORD *)((char *)v12 + v13) = *(_OWORD *)v11;
            *(_DWORD *)(HWND)((char *)v12 + v13 + 16) = *(_DWORD *)(HWND)(v11 + 16);
            *(_DWORD *)((char *)this[3] + v13 + 20) = v46[1];
            *(_DWORD *)((char *)this[3] + v13 + 24) = v46[0];
            memset_0(&v35, 0, 0x58uLL);
            v14 = this[2];
            v39 = &v47;
            v35 = 5;
            v36 = i;
            v40 = i;
            SendMessageW(v14, 0x104Du, 0LL, (LPARAM)&v35);
            v15 = this[2];
            v35 = 8;
            LODWORD(v38) = 61440;
            v37 = 0x2000;
            SendMessageW(v15, 0x104Cu, 0LL, (LPARAM)&v35);
          }
        }
        if ( (*(int (__fastcall **)(HWND, __int64, char *, _QWORD))(*(_QWORD *)*this + 48LL))(
               *this,
               1LL,
               v8,
               *((unsigned int *)this + 8)) >= 0 )
        {
          v16 = *((unsigned int *)this + 8);
          Base = 0LL;
          v32 = 0LL;
          if ( (int)ULongLongMult(v16, 0xC0uLL, &v32) >= 0 && (int)CTLocalAllocPolicy::Alloc(v17, 64, v32, &Base) >= 0 )
          {
            v18 = (char *)Base;
            v19 = 0;
            while ( v19 < *((_DWORD *)this + 8) )
            {
              v20 = 192LL * v19;
              *(_QWORD *)&v18[v20] = &v8[20 * v19];
              *(_DWORD *)&v18[v20 + 8] = 184;
              *(_DWORD *)&v18[v20 + 12] = 26;
              ++v19;
              if ( (*(int (__fastcall **)(HWND))(*(_QWORD *)*this + 32LL))(*this) < 0 )
                goto LABEL_23;
            }
            qsort(v18, *((unsigned int *)this + 8), 0xC0uLL, s_ComparePropInfo);
            v21 = 0;
            v22 = v34;
            if ( *((_DWORD *)this + 8) )
            {
              do
              {
                v23 = 192LL * v21;
                if ( (v18[v23 + 16] & 1) == 0 )
                {
                  v24 = &v18[v23 + 32];
                  if ( *(_WORD *)v24 )
                  {
                    v25 = *(_QWORD *)&v18[v23];
                    v26 = this[3];
                    v27 = 28LL * v22;
                    *(_OWORD *)((char *)v26 + v27) = *(_OWORD *)v25;
                    *(_DWORD *)((char *)v26 + v27 + 16) = *(_DWORD *)(HWND)(v25 + 16);
                    *(_DWORD *)((char *)this[3] + v27 + 20) = *(_DWORD *)(HWND)&v18[v23 + 20];
                    *(_DWORD *)((char *)this[3] + v27 + 24) = *(_DWORD *)(HWND)&v18[v23 + 16];
                    memset_0(&v35, 0, 0x58uLL);
                    v28 = this[2];
                    v35 = 13;
                    v36 = v22;
                    v39 = v24;
                    LODWORD(v38) = 61440;
                    v37 = 4096;
                    v40 = v22;
                    SendMessageW(v28, 0x104Du, 0LL, (LPARAM)&v35);
                    ++v22;
                  }
                }
                ++v21;
              }
              while ( v21 < *((_DWORD *)this + 8) );
              v8 = (char *)hMem;
            }
LABEL_23:
            LocalFree(v18);
          }
        }
      }
      v29 = this[2];
      *((_DWORD *)this + 10) = 1;
      SendMessageW(v29, 0x101Eu, 0LL, 0xFFFFLL);
      memset_0(&v35, 0, 0x58uLL);
      v30 = this[2];
      LODWORD(v38) = 3;
      v37 = 3;
      SendMessageW(v30, 0x102Bu, 0LL, (LPARAM)&v35);
      SendDlgItemMessageW(this[1], 1005, 0xC5u, 3uLL, 0LL);
      LocalFree(v8);
    }
  }
}
