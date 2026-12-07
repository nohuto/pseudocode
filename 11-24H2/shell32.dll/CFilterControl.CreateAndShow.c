/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 *     ShellConstructMessageStringW
 */

__int64 __fastcall CFilterControl::CreateAndShow(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        ULONGLONG a6,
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
  GUID v19; // xmm0
  BOOL v20; // eax
  int v21; // r8d
  int v22; // r9d
  int v23; // r10d
  unsigned __int8 v24; // dl
  int v25; // eax
  void *v26; // rax
  __int64 v27; // r10
  unsigned int v28; // ecx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rdx
  int v37; // [rsp+48h] [rbp-C0h] BYREF
  int v38; // [rsp+4Ch] [rbp-BCh]
  int v39; // [rsp+50h] [rbp-B8h]
  int v40; // [rsp+54h] [rbp-B4h]
  HLOCAL hMem; // [rsp+58h] [rbp-B0h]
  HLOCAL v42; // [rsp+60h] [rbp-A8h]
  HLOCAL v43; // [rsp+68h] [rbp-A0h]
  HLOCAL v44; // [rsp+70h] [rbp-98h]
  __int64 v45; // [rsp+78h] [rbp-90h]
  __int64 v46; // [rsp+80h] [rbp-88h]
  _DWORD v47[6]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR *v48; // [rsp+A0h] [rbp-68h]
  _DWORD v49[4]; // [rsp+E8h] [rbp-20h] BYREF
  struct _tagpropertykey v50; // [rsp+F8h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v52[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v12 = a4;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  v51.Ptr = a6;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 36) = a5;
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  v49[0] = 0;
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _DWORD *))a11->lpVtbl[3].QueryInterface)(a11, v49) >= 0
    && (v49[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v13, &FilterControl_Show_Start, v14, 1u, (PEVENT_DATA_DESCRIPTOR)&v50);
  }
  v15 = (_QWORD *)(a1 + 64);
  ColumnName = SHExtCoCreateFromRegKey(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                 L"ListViewPopupControl",
                 &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                 (void **)(a1 + 64));
  if ( ColumnName >= 0 )
  {
    v19 = *(GUID *)(a1 + 112);
    v50.pid = *(_DWORD *)(a1 + 128);
    v50.fmtid = v19;
    ColumnName = CFilterControl::_GetColumnName((CFilterControl *)a1, &v50, (char *)v52);
    if ( ColumnName >= 0 )
    {
      v46 = 0LL;
      v37 = v12 & 1;
      v38 = 0;
      v20 = IsEqualGUID((_QWORD *)(a1 + 80), &CLSID_DocPropCalendarControl);
      v24 = v22 + 2;
      if ( v20 )
      {
        if ( v21 )
        {
          v38 = v23;
LABEL_36:
          v39 = v23;
LABEL_14:
          v45 = *(_QWORD *)(a1 + 96);
          v25 = 98313;
          v40 = v22;
          if ( (v12 & v24) != 0 )
          {
            v25 = 99465;
          }
          LODWORD(v46) = v25;
          if ( ((unsigned __int8)a5 & v24) != 0 )
          {
            v25 |= 0x4000u;
            LODWORD(v46) = v25;
          }
          if ( (v12 & 0x10) != 0 )
          {
            v25 |= 0x2000u;
            LODWORD(v46) = v25;
          }
          if ( (v12 & 0x20) != 0 )
          {
            v25 |= 0x100u;
            LODWORD(v46) = v25;
          }
          if ( (v12 & 0x40) != 0 )
          {
            LODWORD(v46) = v25 | 0x20000;
          }
          hMem = (HLOCAL)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8561, v52);
          v42 = (HLOCAL)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8562, v52);
          v43 = (HLOCAL)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8563, v52);
          v26 = (void *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8564, v52);
          v27 = *v15;
          v44 = v26;
          v28 = 350;
          if ( a9 )
          {
            v28 = a9;
          }
          v29 = 200;
          v50.fmtid.Data1 = v28;
          if ( a8 > 200 )
          {
            v29 = a8;
          }
          *(_DWORD *)&v50.fmtid.Data2 = v29;
          ColumnName = (*(__int64 (__fastcall **)(__int64, ULONGLONG, int *, __int64, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)v27 + 24LL))(
                         v27,
                         v51.Ptr,
                         &v37,
                         a7,
                         *(_QWORD *)&v50.fmtid.Data1,
                         v52,
                         (a1 + 8) & -(__int64)(a1 != 0));
          if ( ColumnName < 0 )
          {
            goto LABEL_46;
          }
          if ( (a5 & 1) != 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            {
              McGenEventWrite_EtwEventWriteTransfer(v30, &FilterControl_PopulateFilters_Start, v31, 1u, &v51);
            }
            if ( *(_DWORD *)(a1 + 156) )
            {
              CFilterControl::_InsertFilters((CFilterControl *)a1, 0, v31);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              {
                McGenEventWrite_EtwEventWriteTransfer(v32, &FilterControl_PopulateFilters_Stop, v33, 1u, &v51);
              }
            }
            else
            {
              LoadStringW(g_hinst, 0x8552u, Buffer, 260);
              memset_0(v47, 0, 0x58uLL);
              v34 = *v15;
              v48 = Buffer;
              v47[0] = 1;
              ColumnName = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v34 + 32LL))(
                             v34,
                             1LL,
                             1LL,
                             v47);
              if ( ColumnName < 0 )
              {
                goto LABEL_46;
              }
            }
          }
          ColumnName = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v15 + 128LL))(*v15, 100LL);
          if ( (v12 & 4) == 0 )
          {
            if ( v39 )
            {
              v35 = 1LL;
LABEL_45:
              (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v15 + 120LL))(*v15, v35, 0xFFFFFFFFLL);
              goto LABEL_46;
            }
            if ( v38 )
            {
              v35 = 0LL;
              goto LABEL_45;
            }
            if ( v40 )
            {
              v35 = 2LL;
              goto LABEL_45;
            }
          }
LABEL_46:
          LocalFree(hMem);
          LocalFree(v42);
          LocalFree(v43);
          LocalFree(v44);
          goto LABEL_47;
        }
        v38 = v22 + 2;
      }
      else if ( v21 )
      {
        goto LABEL_36;
      }
      v39 = v22 + 2;
      goto LABEL_14;
    }
  }
LABEL_47:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v16, &FilterControl_Show_Stop, v18, 1u, &v51);
  }
  return (unsigned int)ColumnName;
}
