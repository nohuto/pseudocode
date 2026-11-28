/*
 * XREFs of ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x1804B1ABC
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1804B1820 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z @ 0x1804B1230 (--0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z.c)
 *     ??_GCRecycleBinData@@QEAAPEAXI@Z @ 0x1804B13BC (--_GCRecycleBinData@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalRecycleBinPropDlg::_EnumerateBitBuckets(CLocalRecycleBinPropDlg *this)
{
  HDPA v2; // rax
  int v3; // esi
  unsigned int i; // edi
  CRecycleBinData *v5; // rax
  CRecycleBinData *v6; // rbx
  struct IRecycleBin *v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = DPA_Create(4);
  *((_QWORD *)this + 7) = v2;
  if ( v2 )
  {
    v9 = 0;
    v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 6) + 144LL))(*((_QWORD *)this + 6), &v9);
    if ( v3 >= 0 )
    {
      for ( i = 0; (int)i < v9; ++i )
      {
        v8 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, struct IRecycleBin **))(**((_QWORD **)this + 6) + 152LL))(
               *((_QWORD *)this + 6),
               i,
               &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
               &v8) >= 0 )
        {
          v5 = (CRecycleBinData *)operator new(0x20uLL);
          if ( v5 )
            v6 = CRecycleBinData::CRecycleBinData(v5, v8);
          else
            v6 = 0LL;
          if ( v6 && DPA_InsertPtr(*((HDPA *)this + 7), 0x7FFFFFFF, v6) == -1 )
            CRecycleBinData::`scalar deleting destructor'(v6);
          (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
