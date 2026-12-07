/*
 * XREFs of ACPIGpeBuildEventMasks
 * Callers:
 *     ACPITableLoad
 *     ACPITableUnload
 * Callees:
 *     ACPIGpeEnableDisableEvents
 *     ACPIGpeInstallRemoveIndex
 *     ACPIVectorBuildVectorMasks
 *     AMLIGetFirstChild
 *     AMLIGetNameSpaceObject
 *     AMLIIterateSiblingsNext
 *     WPP_RECORDER_SF_D
 */

void ACPIGpeBuildEventMasks()
{
  KIRQL v0; // di
  int v1; // eax
  __int64 **i; // rax
  __int64 *v3; // rax
  int v4; // r8d
  unsigned int v5; // edx
  unsigned int v6; // ecx
  unsigned __int8 v7; // cl
  unsigned __int8 v8; // al
  unsigned int v9; // ecx
  int v10; // edx
  __int64 **v11; // rbx
  _QWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  v0 = KeAcquireSpinLockRaiseToDpc(&GpeTableLock);
  KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
  v1 = AMLIGetNameSpaceObject("\\_GPE", 0LL, &v12, 0);
  if ( v1 >= 0 )
  {
    for ( i = (__int64 **)AMLIGetFirstChild(v12); ; i = (__int64 **)AMLIIterateSiblingsNext(v11) )
    {
      v11 = i;
      if ( !i )
      {
        goto LABEL_21;
      }
      v3 = *i;
      if ( *((_WORD *)*v11 + 33) == 8 && *((_BYTE *)v3 + 40) == 95 )
      {
        v4 = *((_DWORD *)v3 + 10) >> 8;
        v5 = (HIWORD(*((_DWORD *)v3 + 10)) | (_DWORD)v3[5] & 0xFF0000u) >> 8;
        v6 = (HIWORD(*((_DWORD *)v3 + 10)) | (_DWORD)v3[5] & 0xFF0000u) >> 16;
        if ( (unsigned __int8)(v6 - 48) > 9u )
        {
          if ( (unsigned __int8)(v6 - 65) > 5u )
          {
            goto LABEL_18;
          }
          LOBYTE(v6) = v6 - 55;
        }
        v7 = 16 * v6;
        v8 = HIBYTE(*((_DWORD *)v3 + 10)) - 48;
        if ( (unsigned __int8)(v5 - 48) > 9u )
        {
          if ( (unsigned __int8)(v5 - 65) > 5u )
          {
LABEL_18:
            LOBYTE(v12) = 0;
            continue;
          }
          v8 = v5 - 55;
        }
        v9 = v8 | v7;
        LOBYTE(v12) = 1;
        if ( (_BYTE)v4 == 76 )
        {
          v10 = 1;
LABEL_15:
          ACPIGpeInstallRemoveIndex(v9, v10, 1, (char *)&v12);
          continue;
        }
        if ( (_BYTE)v4 == 69 )
        {
          v10 = 0;
          goto LABEL_15;
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x15u,
      0xAu,
      (LPGUID)&WPP_1219ceb08a59382993486227e101cade_Traceguids,
      v1);
  }
LABEL_21:
  ACPIVectorBuildVectorMasks();
  ACPIGpeEnableDisableEvents(1);
  KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
  KeReleaseSpinLock(&GpeTableLock, v0);
}
