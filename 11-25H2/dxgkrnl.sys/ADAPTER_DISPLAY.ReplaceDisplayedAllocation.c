/*
 * XREFs of ?ReplaceDisplayedAllocation@ADAPTER_DISPLAY@@QEAAXPEBVDXGALLOCATION@@0@Z
 * Callers:
 *     ?TestAndSetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@PEAV2@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetNextDisplayPlaneConfig@@YAPEAU_DISPLAY_PLANE_CONFIG@@PEAU_DISPLAY_PLANE_CONFIG_QUEUE@@PEAH@Z
 *     Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppqqt_EtwWriteTransfer
 */

void __fastcall ADAPTER_DISPLAY::ReplaceDisplayedAllocation(
        ADAPTER_DISPLAY *this,
        const struct DXGALLOCATION *a2,
        const struct DXGALLOCATION *a3)
{
  const struct DXGALLOCATION *v3; // rsi
  unsigned int i; // ebp
  __int64 v6; // rcx
  unsigned int v7; // r14d
  __int64 v8; // r15
  __int64 v9; // rax
  char v10; // r12
  int *v11; // rdx
  __int64 v12; // rax
  struct _DISPLAY_PLANE_CONFIG *j; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // edx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  _BYTE v22[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v23; // [rsp+90h] [rbp+8h]
  const struct DXGALLOCATION *v25; // [rsp+A0h] [rbp+18h] BYREF

  v25 = a3;
  v3 = a2;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, (ADAPTER_DISPLAY *)((char *)this + 624), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
  for ( i = 0; i < *((_DWORD *)this + 24); ++i )
  {
    v6 = *((_QWORD *)this + 16);
    v7 = 0;
    v8 = 4032LL * i;
    if ( *(_DWORD *)(v8 + v6 + 3784) )
    {
      v9 = 3LL * i;
      do
      {
        v10 = 1;
        v23 = 168 * (v7 + 8 * v9);
        v11 = (int *)(v6 + v23 + 1168);
        v12 = *v11;
        if ( (_DWORD)v12 != -1 )
        {
          LODWORD(v25) = *v11;
          for ( j = (struct _DISPLAY_PLANE_CONFIG *)&v11[20 * v12 + 2];
                j;
                j = GetNextDisplayPlaneConfig(
                      (struct _DISPLAY_PLANE_CONFIG_QUEUE *)(*((_QWORD *)this + 16) + v23 + 1168),
                      (int *)&v25) )
          {
            if ( *(const struct DXGALLOCATION **)j == a2 )
            {
              *(_QWORD *)j = 0LL;
              if ( v10 )
              {
                WdLogSingleEntry3(3LL, (__int64)a2, i, v7);
                WdLogGlobalForLineNumber = 10603;
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  LODWORD(v21) = *(unsigned __int8 *)(*((_QWORD *)this + 16) + v8 + 761);
                  LODWORD(v20) = v7;
                  LODWORD(v19) = i;
                  McTemplateK0ppqqt_EtwWriteTransfer(
                    *(unsigned __int8 *)(*((_QWORD *)this + 16) + v8 + 761),
                    v14,
                    v15,
                    *((_QWORD *)this + 2),
                    a2,
                    v19,
                    v20,
                    v21);
                }
              }
              *((_DWORD *)j + 2) &= ~1u;
              if ( !(unsigned int)Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline() )
              {
                break;
              }
            }
            v10 = 0;
          }
        }
        v6 = *((_QWORD *)this + 16);
        v9 = 3LL * i;
        ++v7;
      }
      while ( v7 < *(_DWORD *)(v6 + v8 + 3784) );
      v3 = a2;
    }
    v16 = 0;
    if ( *(_DWORD *)(4032LL * i + v6 + 3788) )
    {
      v17 = 4032LL * i;
      do
      {
        if ( *(_BYTE *)(v17 + v16 + v6 + 2928) )
        {
          v18 = v17 + 80LL * v16;
          if ( (*(_DWORD *)(v18 + v6 + 2952) & 1) != 0 && *(const struct DXGALLOCATION **)(v18 + v6 + 2944) == v3 )
          {
            *(_QWORD *)(v18 + v6 + 2944) = 0LL;
            *(_BYTE *)(v17 + *((_QWORD *)this + 16) + v16 + 2928) = 0;
            *(_DWORD *)(*((_QWORD *)this + 16) + v18 + 2952) &= ~1u;
          }
        }
        v6 = *((_QWORD *)this + 16);
        ++v16;
      }
      while ( v16 < *(_DWORD *)(v17 + v6 + 3788) );
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
}
