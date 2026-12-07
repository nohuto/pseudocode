/*
 * XREFs of PipCallDriverAddDeviceQueryRoutine
 * Callers:
 *     PnpCallDriverQueryServiceHelper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     IopCallDriverReinitializationRoutines
 *     IopGetDriverNameFromKeyNode
 *     IopLoadDriver
 *     IopReferenceDriverObjectByName
 *     memmove
 *     ObfDereferenceObject
 *     PipOpenServiceEnumKeys
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpCheckPossibleBootStartDriver
 *     PnpDiagnosticTraceDeviceOperation
 *     PnpGetServiceStartType
 *     PnpIsLegacyDriver
 *     PnpLoadBootFilterDriver
 *     PpInitGetGroupOrderIndex
 *     PsReferenceSiloContext
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PipCallDriverAddDeviceQueryRoutine(int a1, const WCHAR *a2, unsigned int a3, __int64 *a4, int a5)
{
  __int64 result; // rax
  const WCHAR *v6; // r15
  _DWORD *v8; // rsi
  int DriverNameFromKeyNode; // ebx
  int v10; // r13d
  char v11; // r12
  PVOID v12; // r14
  int i; // ecx
  char v14; // r15
  SIZE_T v15; // rdx
  _QWORD *v16; // rdi
  _QWORD *Pool2; // rax
  int v18; // eax
  int ServiceStartType; // eax
  unsigned int v20; // r15d
  unsigned __int16 GroupOrderIndex; // ax
  int v22; // eax
  __int64 v23; // rax
  int Driver; // eax
  int v25; // ecx
  void *v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // r8d
  int v31; // edx
  unsigned int v32; // [rsp+34h] [rbp-2Ch] BYREF
  PVOID SiloContext; // [rsp+38h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING Destination; // [rsp+50h] [rbp-10h] BYREF
  char v36; // [rsp+90h] [rbp+30h]

  result = 0LL;
  v6 = L"\\Driver\\";
  v32 = 0;
  v36 = 0;
  SiloContext = 0LL;
  v8 = 0LL;
  DriverNameFromKeyNode = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  DestinationString = 0LL;
  Destination = 0LL;
  if ( a1 == 1 && a3 > 2 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    for ( i = 0; ; ++i )
    {
      if ( !*v6 )
      {
        RtlInitUnicodeString(&Destination, DestinationString.Buffer);
        v14 = 1;
        goto LABEL_6;
      }
      if ( DestinationString.Buffer[i] != *v6 )
      {
        break;
      }
      ++v6;
    }
    if ( !*(_WORD *)(*a4 + 56) )
    {
      *(UNICODE_STRING *)(*a4 + 56) = DestinationString;
      *(_QWORD *)(*a4 + 64) = ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength, 'HpnP');
      v26 = *(void **)(*a4 + 64);
      if ( !v26 )
      {
        *(_WORD *)(*a4 + 58) = 0;
        DriverNameFromKeyNode = -1073741823;
        *(_WORD *)(*a4 + 56) = 0;
        *(_QWORD *)(*a4 + 64) = 0LL;
        return (unsigned int)DriverNameFromKeyNode;
      }
      memmove(v26, DestinationString.Buffer, DestinationString.MaximumLength);
    }
    v18 = PipOpenServiceEnumKeys(&DestinationString, 0x20019u, &SiloContext, 0LL, 0);
    DriverNameFromKeyNode = v18;
    if ( v18 < 0 )
    {
      if ( v18 != -1073741772 || a5 )
      {
        PipSetDevNodeProblem(*a4, 19, v18);
      }
      else
      {
        DriverNameFromKeyNode = 0;
      }
      v12 = SiloContext;
    }
    else
    {
      v12 = SiloContext;
      DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(SiloContext, &Destination);
      if ( DriverNameFromKeyNode >= 0 )
      {
        v36 = 1;
        v14 = 0;
LABEL_6:
        v8 = IopReferenceDriverObjectByName(&Destination);
        SiloContext = v8;
        if ( !v8 )
        {
          if ( v14 )
          {
LABEL_8:
            DriverNameFromKeyNode = -1073741823;
LABEL_9:
            v11 = v36;
            goto LABEL_10;
          }
          ServiceStartType = PnpGetServiceStartType(DestinationString.Buffer, v12, &v32);
          v20 = v32;
          if ( ServiceStartType < 0 )
          {
            v20 = 4;
          }
          if ( a5 == 3 || PnPBootDriversInitialized )
          {
            v23 = a4[1];
            if ( v20 > *(_DWORD *)v23 )
            {
              if ( v20 == 4 && (*(_DWORD *)(*a4 + 396) & 0x6000) == 0 )
              {
                PipSetDevNodeProblem(*a4, 32, 0);
              }
              goto LABEL_8;
            }
            if ( !*(_BYTE *)(v23 + 4) )
            {
              if ( v20 && !PnpCheckPossibleBootStartDriver(v12) )
              {
                *(_BYTE *)(*a4 + 688) = 1;
              }
              goto LABEL_8;
            }
            Driver = IopLoadDriver(v12);
            DriverNameFromKeyNode = Driver;
            v12 = 0LL;
            v10 = Driver;
            if ( Driver < 0 && Driver != -1073740955 )
            {
              v27 = (unsigned int)(Driver + 1073740961);
              if ( (unsigned int)v27 > 0x2F || (v28 = 0x800000003001LL, !_bittest64(&v28, v27)) )
              {
                if ( DriverNameFromKeyNode != -1073741218
                  && DriverNameFromKeyNode != -1073741670
                  && DriverNameFromKeyNode != -1073740760 )
                {
                  DriverNameFromKeyNode = -1073741204;
                }
              }
            }
            if ( PnPInitialized )
            {
              IopCallDriverReinitializationRoutines(0);
            }
            v8 = IopReferenceDriverObjectByName(&Destination);
            if ( !v8 )
            {
              if ( PnpBootMode )
              {
                if ( (unsigned int)(DriverNameFromKeyNode + 1073740961) > 0xD
                  || (v25 = 12353, !_bittest(&v25, DriverNameFromKeyNode + 1073740961)) )
                {
                  if ( DriverNameFromKeyNode != -1073740760 )
                  {
                    DriverNameFromKeyNode = -1073741204;
                  }
                }
              }
            }
          }
          else
          {
            GroupOrderIndex = PpInitGetGroupOrderIndex(v12);
            v22 = PnpLoadBootFilterDriver(v12, &Destination, GroupOrderIndex, &SiloContext);
            DriverNameFromKeyNode = v22;
            if ( v22 < 0 )
            {
              if ( (unsigned int)(v22 + 1073740949) > 1 )
              {
                if ( v20 && !*(_BYTE *)(a4[1] + 4) && !PnpCheckPossibleBootStartDriver(v12) )
                {
                  *(_BYTE *)(*a4 + 688) = 1;
                }
                v8 = SiloContext;
                goto LABEL_9;
              }
              v8 = SiloContext;
            }
            else
            {
              v8 = SiloContext;
              if ( !SiloContext )
              {
                goto LABEL_89;
              }
              PsReferenceSiloContext(SiloContext);
            }
          }
        }
        if ( v8 )
        {
          if ( (v8[4] & 0x10) == 0 )
          {
            goto LABEL_8;
          }
          if ( !(unsigned int)PnpIsLegacyDriver((__int64)v8) )
          {
            if ( (unsigned int)(*(_DWORD *)(*a4 + 300) - 771) <= 2 )
            {
              DriverNameFromKeyNode = 0;
              v16 = (__int64 *)((char *)&a4[a5] + v15);
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v15, 'nepP');
              if ( Pool2 )
              {
                *Pool2 = v8;
                v8 = 0LL;
                Pool2[1] = 0LL;
                while ( *v16 )
                {
                  v16 = (_QWORD *)(*v16 + 8LL);
                }
                *v16 = Pool2;
              }
              else
              {
                DriverNameFromKeyNode = -1073741670;
              }
              goto LABEL_9;
            }
            goto LABEL_8;
          }
          if ( a5 == 3 )
          {
            PipSetDevNodeFlags(*a4, 0x1000u);
            PipSetDevNodeState(*a4, 778);
            goto LABEL_8;
          }
          goto LABEL_113;
        }
LABEL_89:
        PnpDiagnosticTraceDeviceOperation(
          &KMPnPEvt_DriverLoad_Fail,
          (unsigned __int16 *)(*a4 + 40),
          DriverNameFromKeyNode,
          (__int64)&Destination,
          0);
        v29 = *a4;
        if ( (*(_DWORD *)(*a4 + 396) & 0x6000) != 0 )
        {
          goto LABEL_9;
        }
        if ( DriverNameFromKeyNode <= -1073740961 )
        {
          if ( DriverNameFromKeyNode != -1073740961 )
          {
            switch ( DriverNameFromKeyNode )
            {
              case -1073741670:
                v31 = 3;
                break;
              case -1073741472:
                v31 = 40;
                break;
              case -1073741411:
LABEL_97:
                v30 = v10;
                v31 = 39;
LABEL_102:
                PipSetDevNodeProblem(v29, v31, v30);
                goto LABEL_9;
              case -1073741218:
                v31 = 41;
                break;
              case -1073741204:
                goto LABEL_97;
              default:
                goto LABEL_111;
            }
LABEL_100:
            v30 = DriverNameFromKeyNode;
            goto LABEL_102;
          }
          goto LABEL_111;
        }
        if ( DriverNameFromKeyNode == -1073740955 )
        {
          v30 = 0;
          v31 = 37;
          goto LABEL_102;
        }
        if ( DriverNameFromKeyNode == -1073740949 )
        {
          PipSetDevNodeProblem(v29, 48, -1073740949);
          PipSetDevNodeFlags(*a4, 0x100000u);
          goto LABEL_9;
        }
        if ( DriverNameFromKeyNode != -1073740948 )
        {
          if ( DriverNameFromKeyNode == -1073740914 )
          {
            v31 = 38;
            goto LABEL_100;
          }
          if ( DriverNameFromKeyNode == -1073740760 )
          {
            v31 = 52;
            goto LABEL_100;
          }
LABEL_111:
          v31 = 31;
          goto LABEL_100;
        }
        PipSetDevNodeFlags(v29, 0x100000u);
LABEL_113:
        DriverNameFromKeyNode = 0;
        goto LABEL_9;
      }
      PipSetDevNodeProblem(*a4, 19, DriverNameFromKeyNode);
    }
LABEL_10:
    if ( v12 )
    {
      ZwClose(v12);
    }
    if ( v11 && Destination.Buffer )
    {
      ExFreePool(Destination.Buffer);
      Destination = 0LL;
    }
    if ( v8 )
    {
      ObfDereferenceObject(v8);
    }
    return (unsigned int)DriverNameFromKeyNode;
  }
  return result;
}
