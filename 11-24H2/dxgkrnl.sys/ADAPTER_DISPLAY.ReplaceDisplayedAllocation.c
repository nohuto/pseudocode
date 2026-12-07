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
  const struct DXGALLOCATION *v3; // rdi
  unsigned int i; // ebp
  __int64 v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // r14
  char v9; // r12
  int *v10; // rdx
  __int64 v11; // rax
  struct _DISPLAY_PLANE_CONFIG *j; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // edx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+38h] [rbp-50h]
  _BYTE v21[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v22; // [rsp+90h] [rbp+8h]
  const struct DXGALLOCATION *v24; // [rsp+A0h] [rbp+18h] BYREF

  v24 = a3;
  v3 = a2;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v21, (ADAPTER_DISPLAY *)((char *)this + 624), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
  for ( i = 0; i < *((_DWORD *)this + 24); ++i )
  {
    v6 = *((_QWORD *)this + 16);
    v7 = 0;
    v8 = 4024LL * i;
    if ( *(_DWORD *)(v8 + v6 + 3784) )
    {
      do
      {
        v9 = 1;
        v22 = v8 + 168LL * v7;
        v10 = (int *)(v6 + v22 + 1168);
        v11 = *v10;
        if ( (_DWORD)v11 != -1 )
        {
          LODWORD(v24) = *v10;
          for ( j = (struct _DISPLAY_PLANE_CONFIG *)&v10[20 * v11 + 2];
                j;
                j = GetNextDisplayPlaneConfig(
                      (struct _DISPLAY_PLANE_CONFIG_QUEUE *)(*((_QWORD *)this + 16) + v22 + 1168),
                      (int *)&v24) )
          {
            if ( *(const struct DXGALLOCATION **)j == a2 )
            {
              *(_QWORD *)j = 0LL;
              if ( v9 )
              {
                WdLogSingleEntry3(3LL, (__int64)a2, i, v7);
                WdLogGlobalForLineNumber = 10616;
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  LODWORD(v20) = *(unsigned __int8 *)(*((_QWORD *)this + 16) + v8 + 761);
                  LODWORD(v19) = v7;
                  LODWORD(v18) = i;
                  McTemplateK0ppqqt_EtwWriteTransfer(
                    *(unsigned __int8 *)(*((_QWORD *)this + 16) + v8 + 761),
                    v13,
                    v14,
                    *((_QWORD *)this + 2),
                    a2,
                    v18,
                    v19,
                    v20);
                }
              }
              *((_DWORD *)j + 2) &= ~1u;
              if ( !(unsigned int)Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline() )
              {
                break;
              }
            }
            v9 = 0;
          }
        }
        v6 = *((_QWORD *)this + 16);
        ++v7;
      }
      while ( v7 < *(_DWORD *)(v6 + v8 + 3784) );
      v3 = a2;
    }
    v15 = 0;
    if ( *(_DWORD *)(4024LL * i + v6 + 3788) )
    {
      v16 = 4024LL * i;
      do
      {
        if ( *(_BYTE *)(v16 + v15 + v6 + 2928) )
        {
          v17 = v16 + 80LL * v15;
          if ( (*(_DWORD *)(v17 + v6 + 2952) & 1) != 0 && *(const struct DXGALLOCATION **)(v17 + v6 + 2944) == v3 )
          {
            *(_QWORD *)(v17 + v6 + 2944) = 0LL;
            *(_BYTE *)(v16 + *((_QWORD *)this + 16) + v15 + 2928) = 0;
            *(_DWORD *)(*((_QWORD *)this + 16) + v17 + 2952) &= ~1u;
          }
        }
        v6 = *((_QWORD *)this + 16);
        ++v15;
      }
      while ( v15 < *(_DWORD *)(v16 + v6 + 3788) );
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
}
