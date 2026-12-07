/*
 * XREFs of SmProcessCreateRequest
 * Callers:
 *     SmpDirtyStoreCreate
 *     SmSetStoreInformation
 * Callees:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStInitialize@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 *     __security_check_cookie
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     memset_0
 *     SeSinglePrivilegeCheck
 *     SmAllocEx
 *     SmKmStoreAdd
 *     SmKmStoreDelete
 *     SmKmStoreDereference
 */

__int64 __fastcall SmProcessCreateRequest(struct _SM_PARTITION *a1, unsigned __int64 a2, int a3, KPROCESSOR_MODE a4)
{
  KPROCESSOR_MODE v4; // r13
  __int64 v8; // rdi
  int v9; // esi
  struct _PRIVILEGE_SET *v10; // r12
  __int64 v11; // rcx
  int v12; // r13d
  __int64 v13; // rax
  int TimeInit; // ebx
  int v15; // ecx
  unsigned int v16; // r8d
  PVOID v17; // rax
  _KPROCESS *v18; // rax
  size_t v20; // rbx
  signed __int32 v21[8]; // [rsp+0h] [rbp-168h] BYREF
  int LockNV; // [rsp+20h] [rbp-148h]
  int v23; // [rsp+24h] [rbp-144h]
  struct _PRIVILEGE_SET *v24; // [rsp+28h] [rbp-140h]
  _KPROCESS *Process; // [rsp+30h] [rbp-138h]
  PPRIVILEGE_SET Privileges; // [rsp+38h] [rbp-130h]
  struct _SM_PARTITION *v27; // [rsp+40h] [rbp-128h]
  _QWORD v28[2]; // [rsp+48h] [rbp-120h] BYREF
  _KPROCESS *v29; // [rsp+58h] [rbp-110h]
  int v30; // [rsp+60h] [rbp-108h]
  int v31; // [rsp+64h] [rbp-104h]
  __int64 v32[2]; // [rsp+70h] [rbp-F8h] BYREF
  int v33; // [rsp+80h] [rbp-E8h]
  __int64 v34; // [rsp+88h] [rbp-E0h]
  struct _SM_PARTITION *v35; // [rsp+90h] [rbp-D8h]
  __int64 v36; // [rsp+98h] [rbp-D0h]
  __int64 v37; // [rsp+A0h] [rbp-C8h]
  char v38; // [rsp+ACh] [rbp-BCh]
  int v39; // [rsp+B0h] [rbp-B8h]
  int v40; // [rsp+B4h] [rbp-B4h]
  __int128 v41; // [rsp+C0h] [rbp-A8h] BYREF
  __int128 v42; // [rsp+D0h] [rbp-98h]
  void *Src[2]; // [rsp+E0h] [rbp-88h]
  size_t Size[2]; // [rsp+F0h] [rbp-78h]
  __int128 v45; // [rsp+100h] [rbp-68h]
  __int64 v46; // [rsp+110h] [rbp-58h]

  v4 = a4;
  v27 = a1;
  v29 = 0LL;
  v31 = 0;
  memset_0(v32, 0, 0x48uLL);
  v8 = 0LL;
  Privileges = 0LL;
  v23 = 0;
  v9 = -1;
  LockNV = -1;
  v10 = 0LL;
  v24 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  memset_0(&v41, 0, 0x58uLL);
  if ( a3 != 88 )
  {
    TimeInit = -1073741306;
    goto LABEL_29;
  }
  if ( v4 )
  {
    if ( (a2 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v11 = 0x7FFFFFFF0000LL;
    if ( a2 < 0x7FFFFFFF0000LL )
    {
      v11 = a2;
    }
    *(_BYTE *)v11 = *(_BYTE *)v11;
    *(_BYTE *)(v11 + 87) = *(_BYTE *)(v11 + 87);
  }
  v41 = *(_OWORD *)a2;
  v42 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)Src = *(_OWORD *)(a2 + 32);
  *(_OWORD *)Size = *(_OWORD *)(a2 + 48);
  v45 = *(_OWORD *)(a2 + 64);
  v46 = *(_QWORD *)(a2 + 80);
  v10 = 0LL;
  if ( (_BYTE)v41 != 6 || (v41 & 0xFFFFFC00) != 0 )
  {
    TimeInit = -1073741811;
    goto LABEL_14;
  }
  if ( v4 )
  {
    if ( (v41 & 0x300) != 0 || BYTE8(v41) )
    {
      TimeInit = -1073741790;
      goto LABEL_14;
    }
  }
  else if ( BYTE8(v41) )
  {
    v12 = Size[0];
    v20 = LODWORD(Size[0]);
    if ( LODWORD(Size[0]) )
    {
      v10 = (struct _PRIVILEGE_SET *)SmAllocEx(LODWORD(Size[0]), 'KEms', 0xFFFFFFFF);
      if ( !v10 )
      {
        TimeInit = -1073741670;
        v4 = a4;
        v10 = v24;
        goto LABEL_14;
      }
    }
    memmove(v10, Src[1], v20);
    v13 = v45;
    goto LABEL_13;
  }
  v12 = 0;
  v13 = 0LL;
LABEL_13:
  v32[0] = (__int64)&v41 + 8;
  v32[1] = (__int64)v10;
  v33 = v12;
  v34 = v13;
  v24 = v10;
  TimeInit = 0;
  v4 = a4;
LABEL_14:
  if ( TimeInit < 0 )
  {
    goto LABEL_29;
  }
  v15 = *(_DWORD *)v32[0];
  if ( (*(_DWORD *)v32[0] & 0x200FF) != 0x20000 || (v15 & 0x300) != 0 )
  {
    goto LABEL_43;
  }
  if ( !(_BYTE)v15 && (v15 & 0xB0000) != 0x20000 && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, v4) )
  {
    TimeInit = -1073741790;
    goto LABEL_29;
  }
  if ( !(unsigned __int8)*(_DWORD *)v32[0] && (*(_DWORD *)v32[0] & 0x20000) != 0 && *(_DWORD *)(v32[0] + 8) > 0x20000u )
  {
LABEL_43:
    TimeInit = -1073741637;
    goto LABEL_29;
  }
  if ( (v41 & 0x200) != 0 )
  {
    v38 = BYTE6(Process[3].PerProcessorCycleTimes);
    v39 = Process->IdealGlobalNode + 1;
    v16 = Process->IdealGlobalNode | 0x80000000;
  }
  else
  {
    v38 = -1;
    v16 = -1;
  }
  v17 = SmAllocEx(0x1DC0uLL, 'tSms', v16);
  v8 = (__int64)v17;
  if ( v17 )
  {
    SMKM_STORE<SM_TRAITS>::SmStInitialize((__int64)v17);
    TimeInit = SmFirstTimeInit(a1, *(_DWORD *)(v32[0] + 8));
    if ( TimeInit >= 0 )
    {
      v35 = a1;
      v36 = *((_QWORD *)a1 + 271);
      v37 = *((_QWORD *)a1 + 270);
      v40 = *((_DWORD *)a1 + 536);
      TimeInit = SMKM_STORE<SM_TRAITS>::SmStStart(v8, v32);
      if ( TimeInit >= 0 )
      {
        v31 = 0;
        v28[0] = (char *)&v41 + 8;
        v28[1] = *(_QWORD *)(v8 + 7016);
        v30 = DWORD2(v42);
        v18 = 0LL;
        if ( (v41 & 0x200) != 0 )
        {
          v18 = Process;
        }
        v29 = v18;
        Process = (_KPROCESS *)(v8 + 6816);
        TimeInit = SmKmStoreAdd((__int64)a1, v8, (__int64)v28, (int *)(v8 + 6816));
        if ( TimeInit >= 0 )
        {
          LockNV = Process->Header.LockNV;
          v9 = LockNV;
          _InterlockedOr(v21, 0);
          *((_BYTE *)a1 + 2200) = 5;
          v8 = 0LL;
          Privileges = 0LL;
          v23 = 1;
          TimeInit = 0;
          *(_DWORD *)(a2 + 80) = v9;
          if ( (v41 & 0x100) != 0 )
          {
            v9 = -1;
          }
        }
      }
    }
  }
  else
  {
    TimeInit = -1073741670;
  }
LABEL_29:
  if ( v9 != -1 )
  {
    SmKmStoreDereference((__int64)a1, v9);
  }
  if ( v8 )
  {
    SMKM_STORE<SM_TRAITS>::SmStCleanup(v8);
    CmSiFreeMemory((PPRIVILEGE_SET)v8);
  }
  if ( v10 )
  {
    CmSiFreeMemory(v10);
  }
  return (unsigned int)TimeInit;
}
