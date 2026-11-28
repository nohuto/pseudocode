/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x180436F10
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800156D0 (ShellConstructMessageStringW.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18027E9BC (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x1804384E8 (-_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180438BDC (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::CreateAndShow(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        unsigned int a9,
        IUnknown *punk,
        IUnknown *a11)
{
  unsigned __int8 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r15
  __int64 v16; // rcx
  int ColumnName; // esi
  __int64 v18; // r8
  int v19; // r9d
  GUID v20; // xmm0
  int v21; // eax
  int v22; // r8d
  int v23; // r9d
  int v24; // r10d
  unsigned __int8 v25; // dl
  int v26; // eax
  void *v27; // rax
  __int64 v28; // r10
  unsigned int v29; // ecx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v38; // [rsp+48h] [rbp-C0h] BYREF
  int v39; // [rsp+4Ch] [rbp-BCh]
  int v40; // [rsp+50h] [rbp-B8h]
  int v41; // [rsp+54h] [rbp-B4h]
  HLOCAL hMem; // [rsp+58h] [rbp-B0h]
  HLOCAL v43; // [rsp+60h] [rbp-A8h]
  HLOCAL v44; // [rsp+68h] [rbp-A0h]
  HLOCAL v45; // [rsp+70h] [rbp-98h]
  __int64 v46; // [rsp+78h] [rbp-90h]
  __int64 v47; // [rsp+80h] [rbp-88h]
  _DWORD v48[6]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR *v49; // [rsp+A0h] [rbp-68h]
  _DWORD v50[4]; // [rsp+E8h] [rbp-20h] BYREF
  struct _tagpropertykey v51; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v52[2]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v53[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v12 = a4;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  v52[0] = a6;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 36) = a5;
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  v50[0] = 0;
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _DWORD *))a11->lpVtbl[3].QueryInterface)(a11, v50) >= 0
    && (v50[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v13, &FilterControl_Show_Start, v14, 1u, (PEVENT_DATA_DESCRIPTOR)&v51);
  v15 = (_QWORD *)(a1 + 64);
  ColumnName = SHExtCoCreateFromRegKey(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                 L"ListViewPopupControl",
                 &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                 (void **)(a1 + 64));
  if ( ColumnName >= 0 )
  {
    v20 = *(GUID *)(a1 + 112);
    v51.pid = *(_DWORD *)(a1 + 128);
    v51.fmtid = v20;
    ColumnName = CFilterControl::_GetColumnName((CFilterControl *)a1, &v51, v53, v19);
    if ( ColumnName >= 0 )
    {
      v47 = 0LL;
      v38 = v12 & 1;
      v39 = 0;
      v21 = IsEqualGUID((const GUID *)(a1 + 80), &CLSID_DocPropCalendarControl);
      v25 = v23 + 2;
      if ( v21 )
      {
        if ( v22 )
        {
          v39 = v24;
LABEL_36:
          v40 = v24;
LABEL_14:
          v46 = *(_QWORD *)(a1 + 96);
          v26 = 98313;
          v41 = v23;
          if ( (v12 & v25) != 0 )
            v26 = 99465;
          LODWORD(v47) = v26;
          if ( ((unsigned __int8)a5 & v25) != 0 )
          {
            v26 |= 0x4000u;
            LODWORD(v47) = v26;
          }
          if ( (v12 & 0x10) != 0 )
          {
            v26 |= 0x2000u;
            LODWORD(v47) = v26;
          }
          if ( (v12 & 0x20) != 0 )
          {
            v26 |= 0x100u;
            LODWORD(v47) = v26;
          }
          if ( (v12 & 0x40) != 0 )
            LODWORD(v47) = v26 | 0x20000;
          hMem = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34145LL, v53);
          v43 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34146LL, v53);
          v44 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34147LL, v53);
          v27 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34148LL, v53);
          v28 = *v15;
          v45 = v27;
          v29 = 350;
          if ( a9 )
            v29 = a9;
          v30 = 200;
          v51.fmtid.Data1 = v29;
          if ( a8 > 200 )
            v30 = a8;
          *(_DWORD *)&v51.fmtid.Data2 = v30;
          ColumnName = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)v28 + 24LL))(
                         v28,
                         v52[0],
                         &v38,
                         a7,
                         *(_QWORD *)&v51.fmtid.Data1,
                         v53,
                         (a1 + 8) & -(__int64)(a1 != 0));
          if ( ColumnName < 0 )
            goto LABEL_46;
          if ( (a5 & 1) != 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(
                v31,
                &FilterControl_PopulateFilters_Start,
                v32,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v52);
            if ( *(_DWORD *)(a1 + 156) )
            {
              CFilterControl::_InsertFilters((CFilterControl *)a1, 0);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
                McGenEventWrite_EtwEventWriteTransfer(
                  v33,
                  &FilterControl_PopulateFilters_Stop,
                  v34,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)v52);
            }
            else
            {
              LoadStringW(g_hinst, 0x8552u, Buffer, 260);
              memset_0(v48, 0, 0x58uLL);
              v35 = *v15;
              v49 = Buffer;
              v48[0] = 1;
              ColumnName = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v35 + 32LL))(
                             v35,
                             1LL,
                             1LL,
                             v48);
              if ( ColumnName < 0 )
                goto LABEL_46;
            }
          }
          ColumnName = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v15 + 128LL))(*v15, 100LL);
          if ( (v12 & 4) == 0 )
          {
            if ( v40 )
            {
              v36 = 1LL;
LABEL_45:
              (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v15 + 120LL))(*v15, v36, 0xFFFFFFFFLL);
              goto LABEL_46;
            }
            if ( v39 )
            {
              v36 = 0LL;
              goto LABEL_45;
            }
            if ( v41 )
            {
              v36 = 2LL;
              goto LABEL_45;
            }
          }
LABEL_46:
          LocalFree(hMem);
          LocalFree(v43);
          LocalFree(v44);
          LocalFree(v45);
          goto LABEL_47;
        }
        v39 = v23 + 2;
      }
      else if ( v22 )
      {
        goto LABEL_36;
      }
      v40 = v23 + 2;
      goto LABEL_14;
    }
  }
LABEL_47:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v16, &FilterControl_Show_Stop, v18, 1u, (PEVENT_DATA_DESCRIPTOR)v52);
  return (unsigned int)ColumnName;
}
