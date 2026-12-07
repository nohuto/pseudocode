/*
 * XREFs of ACPIButtonDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     ACPIButtonEvent
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIButtonDeviceControl(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  KIRQL v7; // al
  _QWORD *v8; // rcx
  unsigned int v9; // edi

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( *(_BYTE *)(a2 + 64) )
  {
    v9 = -1073741822;
LABEL_11:
    *(_DWORD *)(a2 + 48) = v9;
    IofCompleteRequest((PIRP)a2, 0);
    return v9;
  }
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 4LL;
  if ( *(_DWORD *)(v5 + 24) == 2703680 )
  {
    if ( *(_DWORD *)(v5 + 8) == 4 )
    {
      v9 = 0;
      **(_DWORD **)(a2 + 24) = *(_DWORD *)(DeviceExtension + 200);
    }
    else
    {
      v9 = -1073741820;
      v6 = 0LL;
    }
    *(_QWORD *)(a2 + 56) = v6;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v5 + 24) != 2703684 )
  {
    v9 = -1073741637;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v5 + 8) != 4 )
  {
    v9 = -1073741820;
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_11;
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&AcpiButtonLock);
  _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&ACPIButtonCancelRequest);
  if ( *(_BYTE *)(a2 + 68) && _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
  {
    KeReleaseSpinLock(&AcpiButtonLock, v7);
    *(_QWORD *)(a2 + 56) = 0LL;
    v9 = -1073741536;
    goto LABEL_11;
  }
  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  v8 = (_QWORD *)qword_14008DED8;
  if ( *(__int64 **)qword_14008DED8 != &AcpiButtonList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 176) = qword_14008DED8;
  *(_QWORD *)(a2 + 168) = &AcpiButtonList;
  *v8 = a2 + 168;
  qword_14008DED8 = a2 + 168;
  KeReleaseSpinLock(&AcpiButtonLock, v7);
  return (unsigned int)ACPIButtonEvent(a1, 0);
}
