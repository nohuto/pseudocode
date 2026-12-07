/*
 * XREFs of ?CreateSourceObject@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAU_OBJECT_ATTRIBUTES@@KPEAPEAX@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::CreateSourceObject(
        DXGDISPLAYMANAGEROBJECT *this,
        struct _LUID a2,
        int a3,
        struct _OBJECT_ATTRIBUTES *a4,
        ACCESS_MASK DesiredAccess,
        PHANDLE a6)
{
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r9
  _QWORD *v13; // rdi
  int v14; // eax
  __int64 v15; // rsi
  PVOID v17; // rbx
  NTSTATUS inserted; // eax
  __int64 v19; // rdi
  PHANDLE Handle; // [rsp+28h] [rbp-38h]
  __int64 v21; // [rsp+30h] [rbp-30h]
  __int64 v22; // [rsp+38h] [rbp-28h]
  __int64 (__fastcall ***v23)(_QWORD, __int64); // [rsp+50h] [rbp-10h] BYREF
  PVOID Object; // [rsp+58h] [rbp-8h] BYREF

  v10 = operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v13 = v10;
  if ( !v10 )
  {
    v23 = 0LL;
    goto LABEL_11;
  }
  v10[1] = 0LL;
  v10[2] = 0LL;
  *((_DWORD *)v10 + 10) = a3;
  *v10 = &DXGDISPLAYMANAGERSOURCEOBJECT::`vftable';
  v10[3] = 0LL;
  v10[4] = a2;
  v10[6] = this;
  *((_BYTE *)v10 + 56) = 1;
  *((_DWORD *)v10 + 16) = 0;
  v10[10] = 0LL;
  v10[11] = 0LL;
  v10[12] = 0LL;
  *((_DWORD *)v10 + 26) = 0;
  *((_DWORD *)v10 + 27) = 80;
  *((_DWORD *)v10 + 28) = 1;
  _InterlockedAdd((volatile signed __int32 *)this + 2, 1u);
  v23 = (__int64 (__fastcall ***)(_QWORD, __int64))v10;
  if ( !*((_BYTE *)v10 + 56) )
  {
LABEL_11:
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 412;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGDISPLAYMANAGERSOURCEOBJECT",
      412LL,
      0LL,
      0LL,
      0LL,
      0LL);
    auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v23);
    return 3221225495LL;
  }
  LOBYTE(v12) = 1;
  LODWORD(v22) = 0;
  LODWORD(v21) = 136;
  LOBYTE(v11) = 1;
  LODWORD(Handle) = 16;
  Object = 0LL;
  v14 = ObCreateObject(
          v11,
          (__int64)g_pDxgkDisplayManagerObjectType,
          (__int64)a4,
          v12,
          0LL,
          (__int64)Handle,
          v21,
          v22,
          (__int64)&Object);
  v15 = v14;
  if ( v14 >= 0 )
  {
    *(_OWORD *)Object = 0LL;
    v17 = Object;
    if ( v13[3] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 890;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_Object == nullptr", 890LL, 0LL, 0LL, 0LL, 0LL);
    }
    v13[3] = v17;
    v23 = 0LL;
    *((_QWORD *)Object + 1) = v13;
    inserted = ObInsertObject(Object, 0LL, DesiredAccess, 0, 0LL, a6);
    v19 = inserted;
    if ( inserted >= 0 )
    {
      auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v23);
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, inserted);
      WdLogGlobalForLineNumber = 446;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create NT handle for display manager source object (0x%I64x)",
        v19,
        0LL,
        0LL,
        0LL,
        0LL);
      auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v23);
      return (unsigned int)v19;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 431;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create NT object for display manager (0x%I64x)",
      v15,
      0LL,
      0LL,
      0LL,
      0LL);
    auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v23);
    return (unsigned int)v15;
  }
}
