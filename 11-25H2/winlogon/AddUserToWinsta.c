/*
 * XREFs of AddUserToWinsta @ 0x14000C0D0
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400526F0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x14008C700 (-CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     DuplicateSID @ 0x14000C054 (DuplicateSID.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14000DCC0 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

__int64 __fastcall AddUserToWinsta(HWINSTA hObj, char *a2, PSID SourceSid, PSID a4)
{
  void *v7; // r14
  unsigned int v8; // esi
  void *v9; // r15
  unsigned int v10; // ebx
  void *v11; // r12
  void *v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  void *v18; // [rsp+28h] [rbp-40h] BYREF
  void *v19; // [rsp+30h] [rbp-38h] BYREF
  void *v20; // [rsp+38h] [rbp-30h]

  v18 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v8 = 0;
  v9 = DuplicateSID(SourceSid);
  v19 = v9;
  if ( !v9 )
    goto LABEL_2;
  v8 = 1;
  v11 = DuplicateSID(a4);
  v18 = v11;
  if ( !v11 )
    goto LABEL_2;
  v8 = 2;
  if ( (unsigned int)(*((_DWORD *)a2 + 1) + 3) <= *(_DWORD *)a2 )
  {
    v13 = a2 + 16;
    goto LABEL_8;
  }
  v12 = WLAlloc(32LL * *(unsigned int *)a2);
  v7 = v12;
  v20 = v12;
  if ( !v12 )
  {
LABEL_2:
    v10 = 14;
    goto LABEL_9;
  }
  v13 = a2 + 16;
  memcpy_0(v12, *((const void **)a2 + 2), 16LL * *((unsigned int *)a2 + 1));
  UHHeapFree(a2 + 16);
  *((_QWORD *)a2 + 2) = v7;
  *(_DWORD *)a2 *= 2;
LABEL_8:
  v14 = *v13 + 16LL * (unsigned int)(*((_DWORD *)a2 + 1))++;
  *(_QWORD *)v14 = v9;
  *(_DWORD *)(v14 + 8) = 983935;
  *(_BYTE *)(v14 + 12) = 4;
  v15 = *v13 + 16LL * (unsigned int)(*((_DWORD *)a2 + 1))++;
  *(_QWORD *)v15 = v9;
  *(_DWORD *)(v15 + 8) = -268435456;
  *(_BYTE *)(v15 + 12) = 11;
  v16 = *v13 + 16LL * (unsigned int)(*((_DWORD *)a2 + 1))++;
  *(_QWORD *)v16 = v11;
  *(_DWORD *)(v16 + 8) = 36;
  *(_BYTE *)(v16 + 12) = 4;
  v10 = AceListSetWinstaSecurity(hObj, a2, 1);
LABEL_9:
  if ( v10 )
  {
    if ( v8 >= 2 )
      UHHeapFree(&v18);
    if ( v8 )
      UHHeapFree(&v19);
    if ( v7 )
      *((_DWORD *)a2 + 1) -= 3;
  }
  return v10;
}
