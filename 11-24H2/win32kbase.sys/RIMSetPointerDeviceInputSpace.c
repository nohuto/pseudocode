/*
 * XREFs of RIMSetPointerDeviceInputSpace
 * Callers:
 *     NtSetPointerDeviceInputSpace
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ?GetInputSpace@InputConfig@@SA_NU_LUID@@PEAVCLockedInputSpace@@@Z
 *     RIMLockExclusive
 *     RIMSetDeviceOutputConfig
 *     RIMUnlockExclusive
 */

__int64 __fastcall RIMSetPointerDeviceInputSpace(__int64 a1, struct _LUID *a2, __int128 *a3)
{
  __int64 v3; // rbp
  unsigned int v7; // edi
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r8
  __int128 v13; // xmm0
  _BYTE v15[8]; // [rsp+20h] [rbp-28h] BYREF
  PERESOURCE *v16; // [rsp+28h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 392);
  v7 = 0;
  RIMLockExclusive((PULONG_PTR)(v3 + 104));
  v8 = (a1 + 72) & -(__int64)(a1 != 0);
  if ( (*(_DWORD *)(v8 + 0xB8) & 0x80u) != 0 )
  {
    v9 = *(_QWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0x1E0);
    if ( *(_DWORD *)(v9 + 24) != 7 )
    {
      RIMLockExclusive((PULONG_PTR)(v3 + 760));
      CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v15, v10, v11);
      if ( a2 )
      {
        if ( !InputConfig::GetInputSpace(*a2, (struct CLockedInputSpace *)v15, v12) )
        {
          v7 = -1073741811;
          goto LABEL_12;
        }
        *(_DWORD *)(v9 + 236) = 1;
        *(struct _LUID *)(v9 + 240) = *a2;
        if ( a3 )
        {
          *(_DWORD *)(v9 + 248) = 1;
          v13 = *a3;
          goto LABEL_10;
        }
      }
      else
      {
        *(_DWORD *)(v9 + 236) = 0;
        *(_QWORD *)(v9 + 240) = 0LL;
      }
      *(_DWORD *)(v9 + 248) = 0;
      v13 = 0LL;
LABEL_10:
      *(_OWORD *)(v9 + 252) = v13;
      RIMSetDeviceOutputConfig((struct RIMDEV *)v8, (struct tagHID_POINTER_DEVICE_INFO *)v9, 1LL, 0LL);
LABEL_12:
      RIMUnlockExclusive((unsigned __int64 *)(v3 + 760));
      ExReleaseResourceAndLeaveCriticalRegion(*v16);
      goto LABEL_13;
    }
  }
  v7 = -1073741811;
LABEL_13:
  RIMUnlockExclusive((unsigned __int64 *)(v3 + 104));
  return v7;
}
