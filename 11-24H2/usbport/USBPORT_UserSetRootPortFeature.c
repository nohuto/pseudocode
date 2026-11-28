/*
 * XREFs of USBPORT_UserSetRootPortFeature @ 0x18003B4E4
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1800401C8 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x180013B70 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPortStatus @ 0x18001D6AC (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_Check_DCA_Enabled @ 0x18003F7E0 (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_ValidateRootPortApi @ 0x18004171C (USBPORT_ValidateRootPortApi.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_UserSetRootPortFeature(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  ULONG_PTR v3; // rsi
  __int64 v5; // r15
  __int64 v7; // r8
  int v8; // ebp
  __int64 v9; // rcx
  __int64 result; // rax
  int v11; // ebx
  __int64 v12; // rdi
  KIRQL v13; // bl
  unsigned int v14; // edi
  unsigned int v15; // eax
  unsigned int v16; // r15d
  KIRQL v17; // bl
  unsigned int v18; // ebp
  unsigned int v19; // eax
  KIRQL v20; // bl
  KIRQL v21; // bl
  unsigned int v22; // edi
  unsigned int v23; // eax
  KIRQL v24; // bl
  unsigned int v25; // edi
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // [rsp+60h] [rbp+8h] BYREF
  __int64 v30; // [rsp+68h] [rbp+10h]

  v30 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  v5 = a2;
  v29 = 0;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = 0;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v9 = 1181766227;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = *a3;
    *(_QWORD *)(v9 + 24) = a3[1];
  }
  result = USBPORT_ValidateRootPortApi(a1, *a3);
  if ( !(_BYTE)result )
  {
    v11 = 5;
    goto LABEL_39;
  }
  result = USBPORT_Check_DCA_Enabled(a1);
  if ( !(_BYTE)result )
  {
    v11 = 3;
    goto LABEL_39;
  }
  switch ( a3[1] )
  {
    case 1u:
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 352LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v24);
      v25 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v26 = MPf_Get32BitFrameNumber(v3);
        if ( v26 < v25 )
        {
          v25 = v26;
          v26 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v26 - v25 < 5 );
      goto LABEL_34;
    case 2u:
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 360LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v21);
      v22 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v23 = MPf_Get32BitFrameNumber(v3);
        if ( v23 < v22 )
        {
          v22 = v23;
          v23 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v23 - v22 < 5 );
      goto LABEL_34;
    case 4u:
      v16 = 0;
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 336LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v17);
      do
      {
        v18 = MPf_Get32BitFrameNumber(v3);
        do
        {
          v19 = MPf_Get32BitFrameNumber(v3);
          if ( v19 < v18 )
          {
            v18 = v19;
            v19 = MPf_Get32BitFrameNumber(v3);
          }
        }
        while ( v19 - v18 < 5 );
        USBPORT_GetRootHubPortStatus(v3, *a3, &v29);
        ++v16;
      }
      while ( (v29 & 0x100000) == 0 && v16 < 5 );
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 408LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v20);
      v5 = v30;
      v8 = 0;
      goto LABEL_35;
    case 8u:
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 344LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v13);
      v14 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v15 = MPf_Get32BitFrameNumber(v3);
        if ( v15 < v14 )
        {
          v14 = v15;
          v15 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v15 - v14 < 5 );
LABEL_34:
      USBPORT_GetRootHubPortStatus(v3, *a3, &v29);
LABEL_35:
      result = (unsigned __int16)v29;
      v12 = 0LL;
      a3[2] = v29;
      goto LABEL_36;
  }
  v12 = 1LL;
  v8 = 1;
LABEL_36:
  v27 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v27 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24));
    v28 = *(_QWORD *)(v27 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v27 + 32));
    *(_DWORD *)v28 = 1047548499;
    *(_QWORD *)(v28 + 8) = 0LL;
    *(_QWORD *)(v28 + 16) = 0LL;
    *(_QWORD *)(v28 + 24) = v12;
  }
  v11 = v8;
LABEL_39:
  *(_DWORD *)(v5 + 4) = v11;
  return result;
}
