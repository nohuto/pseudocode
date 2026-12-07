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
  __int64 i; // rax
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  char v5; // cl
  char v6; // al
  unsigned int v7; // r8d
  unsigned int v8; // ecx
  int v9; // edx
  __int64 **v10; // rbx
  _QWORD *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  v0 = KeAcquireSpinLockRaiseToDpc(&GpeTableLock);
  KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
  v1 = AMLIGetNameSpaceObject("\\_GPE", 0LL, &v11, 0);
  if ( v1 >= 0 )
  {
    for ( i = AMLIGetFirstChild(v11); ; i = AMLIIterateSiblingsNext(v10) )
    {
      v10 = (__int64 **)i;
      if ( !i )
      {
        goto LABEL_20;
      }
      if ( *(_WORD *)(*(_QWORD *)i + 66LL) == 8 )
      {
        v3 = *(_DWORD *)(*(_QWORD *)i + 40LL);
        if ( (_BYTE)v3 == 95 )
        {
          v4 = (HIWORD(v3) | v3 & 0xFF0000) >> 16;
          if ( (unsigned __int8)(((HIWORD(v3) | v3 & 0xFF0000) >> 16) - 48) > 9u )
          {
            if ( (unsigned __int8)(v4 - 65) > 5u )
            {
              continue;
            }
            LOBYTE(v4) = v4 - 55;
          }
          v5 = 16 * v4;
          v6 = HIBYTE(v3) - 48;
          if ( (unsigned __int8)(HIBYTE(v3) - 48) > 9u )
          {
            if ( (unsigned __int8)(HIBYTE(v3) - 65) > 5u )
            {
              continue;
            }
            v6 = HIBYTE(v3) - 55;
          }
          v7 = v3 >> 8;
          v8 = (unsigned __int8)(v6 | v5);
          LOBYTE(v11) = 1;
          if ( (_BYTE)v7 == 76 )
          {
            v9 = 1;
          }
          else
          {
            if ( (_BYTE)v7 != 69 )
            {
              continue;
            }
            v9 = 0;
          }
          ACPIGpeInstallRemoveIndex(v8, v9, 1, (char *)&v11);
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
LABEL_20:
  ACPIVectorBuildVectorMasks();
  ACPIGpeEnableDisableEvents(1);
  KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
  KeReleaseSpinLock(&GpeTableLock, v0);
}
