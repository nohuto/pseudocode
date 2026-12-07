/*
 * XREFs of ?DdcciGetCapabilitiesStringFromMonitor@CPhysicalMonitorHandle@@AEAAJXZ
 * Callers:
 *     ?DdcciGetCapabilitiesStringInternal@CPhysicalMonitorHandle@@AEAAJXZ
 * Callees:
 *     ?DDCCIFreeMemory@@YAXPEAX@Z
 *     ?DdcciReceiveDataFromMonitorDevice@CPhysicalMonitorHandle@@AEAAJ_JPEAXK@Z
 *     ?DdcciSendAndReceiveDataFromMonitorDevice@CPhysicalMonitorHandle@@AEAAJ_J0PEAXK1K@Z
 *     ?DdcciSendDataToMonitorDevice@CPhysicalMonitorHandle@@AEAAJ_JPEAXK@Z
 *     ?IsDDCCICapabilitiesStringInitialized@CPhysicalMonitorHandle@@AEBAEXZ
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     __security_check_cookie
 *     Feature_I2CInterface_AtomicTransactions__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall CPhysicalMonitorHandle::DdcciGetCapabilitiesStringFromMonitor(void **this)
{
  unsigned int v1; // r14d
  int v2; // ebx
  char *v3; // r13
  unsigned __int64 v4; // r15
  unsigned int i; // edi
  __int64 v7; // rdx
  int v8; // eax
  unsigned __int8 v9; // r14
  unsigned int v10; // r12d
  char *Pool2; // rax
  size_t v12; // r8
  unsigned int v13; // r14d
  unsigned int v14; // edi
  char *v15; // rax
  int v17; // [rsp+48h] [rbp-19h] BYREF
  __int16 v18; // [rsp+4Ch] [rbp-15h]
  int v19; // [rsp+50h] [rbp-11h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-9h]
  char *v21; // [rsp+60h] [rbp-1h]
  _OWORD Src[2]; // [rsp+68h] [rbp+7h] BYREF
  int v23; // [rsp+88h] [rbp+27h]
  __int16 v24; // [rsp+8Ch] [rbp+2Bh]

  v1 = 0;
  v2 = 0;
  v3 = 0LL;
  LODWORD(v4) = 0;
  for ( i = 0; ; i = v10 )
  {
    v20 = v1;
    if ( v1 > 0xFFE0 )
    {
      break;
    }
    v23 = 0;
    v24 = 0;
    v17 = 15958865;
    HIBYTE(v17) = BYTE1(v1);
    memset(Src, 0, sizeof(Src));
    v18 = (unsigned __int8)v1;
    if ( (unsigned int)Feature_I2CInterface_AtomicTransactions__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = CPhysicalMonitorHandle::DdcciSendAndReceiveDataFromMonitorDevice(
             (CPhysicalMonitorHandle *)this,
             v7,
             (LARGE_INTEGER)-500000LL,
             &v17,
             6u,
             (unsigned __int8 *)Src,
             0x26u);
    }
    else
    {
      v2 = CPhysicalMonitorHandle::DdcciSendDataToMonitorDevice(
             (CPhysicalMonitorHandle *)this,
             (LARGE_INTEGER)-500000LL,
             &v17,
             6);
      if ( v2 < 0 )
      {
        goto LABEL_35;
      }
      v8 = CPhysicalMonitorHandle::DdcciReceiveDataFromMonitorDevice(
             (CPhysicalMonitorHandle *)this,
             (LARGE_INTEGER)-500000LL,
             Src,
             0x26u);
    }
    v2 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_35;
    }
    if ( (BYTE1(Src[0]) & 0x7Fu) < 3 || (v9 = (BYTE1(Src[0]) & 0x7F) - 3, v9 > 0x20u) )
    {
      v2 = -1071774331;
      goto LABEL_35;
    }
    if ( (BYTE1(Src[0]) & 0x7F) == 3 )
    {
      break;
    }
    v19 = v9;
    v10 = v9 + i;
    if ( v10 < i )
    {
LABEL_22:
      v2 = -1073741675;
      goto LABEL_35;
    }
    v2 = 0;
    if ( (unsigned int)v4 <= v10 )
    {
      if ( (_DWORD)v4 )
      {
        v4 = 2LL * (unsigned int)v4;
        if ( v4 > 0xFFFFFFFF )
        {
          goto LABEL_22;
        }
      }
      else
      {
        LODWORD(v4) = 2048;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v4, 'c2iG');
      v21 = Pool2;
      if ( !Pool2 )
      {
        v2 = -1073741801;
        goto LABEL_35;
      }
      if ( v3 )
      {
        memmove(Pool2, v3, i);
      }
      DDCCIFreeMemory(v3);
      v3 = v21;
    }
    v12 = v9;
    v13 = v20;
    memmove(&v3[v20], (char *)Src + 5, v12);
    v1 = v19 + v13;
  }
  if ( i )
  {
    if ( (unsigned int)v4 > i )
    {
      v3[i] = 0;
      v14 = i + 1;
      OPM::CAutoMutex::CAutoMutex((__int64)&v19, (__int64)(this + 9));
      if ( !CPhysicalMonitorHandle::IsDDCCICapabilitiesStringInitialized((CPhysicalMonitorHandle *)this) )
      {
        v15 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v14, 'c2iG');
        this[10] = v15;
        if ( v15 )
        {
          v2 = RtlStringCbCopyA(v15, v14, v3);
          if ( v2 >= 0 )
          {
            *((_DWORD *)this + 22) = v14;
          }
          else
          {
            DDCCIFreeMemory(this[10]);
            this[10] = 0LL;
            *((_DWORD *)this + 22) = 0;
          }
        }
        else
        {
          v2 = -1073741801;
        }
      }
      OPM::CAutoMutex::~CAutoMutex((__int64)&v19);
    }
    else
    {
      v2 = -1071774328;
    }
  }
  else
  {
    v2 = -1071774329;
  }
LABEL_35:
  DDCCIFreeMemory(v3);
  return (unsigned int)v2;
}
