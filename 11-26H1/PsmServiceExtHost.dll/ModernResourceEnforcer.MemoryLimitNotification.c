/*
 * XREFs of ?MemoryLimitNotification@ModernResourceEnforcer@@QEAAXPEAT_RM_SID@@KPEBGK_K@Z
 * Callers:
 *     PsmMemoryLimitNotification2
 * Callees:
 *     ??0ModernResourceEnforcerWorkItem@ModernResourceEnforcer@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GModernResourceEnforcerWorkItem@ModernResourceEnforcer@@QEAAPEAXI@Z
 *     ?_Uninit@?$basic_string@GU?$char_traits@G@utl@@V?$allocator@G@2@@utl@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memmove_0
 */

void __fastcall ModernResourceEnforcer::MemoryLimitNotification(
        ModernResourceEnforcer *this,
        union _RM_SID *a2,
        int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  int v7; // r14d
  ModernResourceEnforcer::ModernResourceEnforcerWorkItem *v9; // rax
  unsigned __int64 v10; // r15
  _DWORD *v11; // rax
  _DWORD *v12; // rdi
  _DWORD *v13; // r15
  unsigned __int64 v14; // rbx
  _QWORD *v15; // r13
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  char *v21; // rax
  char *v22; // r12
  size_t v23; // rbx
  char *v24; // rbx
  __int64 v25; // rax
  union _RM_SID *v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  ModernResourceEnforcer *v30; // rdi
  ModernResourceEnforcer **v31; // rcx
  size_t v32; // rbx
  _WORD *v33; // rcx
  int v34; // [rsp+30h] [rbp-69h] BYREF
  void *Src; // [rsp+38h] [rbp-61h]
  union _RM_SID *v36; // [rsp+40h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  void *v39; // [rsp+70h] [rbp-29h]
  int v40; // [rsp+78h] [rbp-21h]
  int v41; // [rsp+7Ch] [rbp-1Dh]
  int *v42; // [rsp+80h] [rbp-19h]
  __int64 v43; // [rsp+88h] [rbp-11h]
  union _RM_SID **v44; // [rsp+90h] [rbp-9h]
  __int64 v45; // [rsp+98h] [rbp-1h]

  Src = a4;
  v34 = a3;
  v36 = a2;
  v7 = 0;
  v9 = (ModernResourceEnforcer::ModernResourceEnforcerWorkItem *)operator new(0x98uLL);
  if ( !v9
    || (v11 = (_DWORD *)ModernResourceEnforcer::ModernResourceEnforcerWorkItem::ModernResourceEnforcerWorkItem(v9),
        (v12 = v11) == 0LL) )
  {
    v7 = -1073741801;
LABEL_3:
    v10 = a6;
    goto LABEL_7;
  }
  *v11 = 1;
  v13 = v11 + 2;
  if ( a4 )
  {
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( a4[v14] );
  }
  else
  {
    v14 = 0LL;
  }
  v15 = v11 + 6;
  v16 = 7LL;
  if ( *(_DWORD **)v13 == v13 + 4 )
  {
    v17 = 7LL;
  }
  else
  {
    v17 = (__int64)(*v15 - *(_QWORD *)v13) >> 1;
  }
  if ( v14 <= v17 )
  {
    v32 = 2 * v14;
    memmove_0(*(void **)v13, a4, v32);
    v33 = (_WORD *)(v32 + *(_QWORD *)v13);
    *((_QWORD *)v13 + 1) = v33;
    *v33 = 0;
    goto LABEL_24;
  }
  if ( *(_QWORD **)v13 != v15 )
  {
    v16 = (__int64)(*v15 - *(_QWORD *)v13) >> 1;
  }
  v18 = 2 * v16 + 1;
  v19 = v14;
  if ( v18 >= v14 )
  {
    v19 = v18;
  }
  if ( v19 > 0x3FFFFFFFFFFFFFF7LL )
  {
    if ( v14 > 0x3FFFFFFFFFFFFFF7LL )
    {
      goto LABEL_30;
    }
    v20 = 0x3FFFFFFFFFFFFFF8LL;
  }
  else
  {
    v20 = v19 + 1;
    if ( v19 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_30:
      v7 = -1073741801;
      ModernResourceEnforcer::ModernResourceEnforcerWorkItem::`scalar deleting destructor'((ModernResourceEnforcer::ModernResourceEnforcerWorkItem *)v12);
      goto LABEL_3;
    }
  }
  *(_QWORD *)&EventDescriptor.Id = 2 * v20;
  v21 = (char *)operator new(2 * v20, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v21;
  if ( !v21 )
  {
    goto LABEL_30;
  }
  v23 = 2 * v14;
  memcpy_0(v21, Src, v23);
  v24 = &v22[v23];
  *(_WORD *)v24 = 0;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::_Uninit((void **)v13);
  v25 = *(_QWORD *)&EventDescriptor.Id - 2LL;
  *(_QWORD *)v13 = v22;
  *((_QWORD *)v13 + 1) = v24;
  *v15 = &v22[v25];
LABEL_24:
  v10 = a6;
  v12[28] = a5;
  v26 = v36;
  *((_QWORD *)v12 + 15) = a6;
  v12[32] = 1;
  v27 = *((_OWORD *)v26 + 1);
  *(_OWORD *)(v12 + 10) = *(_OWORD *)v26;
  v28 = *((_OWORD *)v26 + 2);
  *(_OWORD *)(v12 + 14) = v27;
  v29 = *((_OWORD *)v26 + 3);
  LODWORD(v26) = *((_DWORD *)v26 + 16);
  *(_OWORD *)(v12 + 18) = v28;
  *(_OWORD *)(v12 + 22) = v29;
  v12[26] = (_DWORD)v26;
  v12[27] = v34;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 224));
  v30 = (ModernResourceEnforcer *)(v12 + 34);
  v31 = (ModernResourceEnforcer **)*((_QWORD *)this + 35);
  if ( *v31 != (ModernResourceEnforcer *)((char *)this + 272) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v30 = (char *)this + 272;
  *((_QWORD *)v30 + 1) = v31;
  *v31 = v30;
  *((_QWORD *)this + 35) = v30;
  if ( (*((_BYTE *)this + 296) & 1) == 0 )
  {
    (*(void (__fastcall **)(ModernResourceEnforcer *))(*(_QWORD *)this + 8LL))(this);
    TpPostWork(*((PTP_WORK *)this + 33));
    *((_DWORD *)this + 74) |= 1u;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 224));
LABEL_7:
  if ( (unsigned int)dword_1800E2278 > 5 && (byte_1800E2288 & 1) != 0 && (qword_1800E2290 & 1) == qword_1800E2290 )
  {
    v36 = (union _RM_SID *)v10;
    v43 = 4LL;
    v44 = &v36;
    v34 = v7;
    v42 = &v34;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1800E2280;
    v45 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 1LL;
    UserData.Size = *(unsigned __int16 *)off_1800E2280;
    v39 = &unk_1800D1AF2;
    UserData.Reserved = 2;
    v40 = 42;
    v41 = 1;
    LODWORD(Src) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
}
