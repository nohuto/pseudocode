/*
 * XREFs of ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 * Callers:
 *     DrvBuildDevmodeList
 * Callees:
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     ldevLoadDriver
 *     ldevUnloadImage
 *     PALLOCNOZ
 */

__int64 __fastcall ldevGetDriverModes(
        struct tagGRAPHICS_DEVICE *a1,
        const unsigned __int16 *a2,
        void *a3,
        struct _devicemodeW **a4)
{
  int v5; // r8d
  unsigned int v8; // ebx
  struct _LDEV *Driver; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // r9
  char *v13; // r14
  __int64 (__fastcall *v14)(void *, _QWORD, struct _devicemodeW *); // rsi
  unsigned int v15; // eax
  unsigned int v16; // ebp
  struct _devicemodeW *v17; // rax
  int v18; // eax
  unsigned int v20; // eax

  v5 = *((_DWORD *)a1 + 40) & 0x4000000;
  *a4 = 0LL;
  v8 = 0;
  Driver = ldevLoadDriver(a2, 1, (v5 | 0x2000000u) >> 25);
  v13 = (char *)Driver;
  if ( Driver )
  {
    v14 = (__int64 (__fastcall *)(void *, _QWORD, struct _devicemodeW *))*((_QWORD *)Driver + 50);
    if ( v14 )
    {
      while ( 1 )
      {
        v15 = v14(a3, 0LL, 0LL);
        v16 = v15;
        if ( !v15 )
        {
          break;
        }
        v17 = (struct _devicemodeW *)PALLOCNOZ(v15, 1936876615LL, v11);
        *a4 = v17;
        if ( !v17 )
        {
          break;
        }
        v8 = v14(a3, v16, v17);
        v18 = *((_DWORD *)a1 + 40);
        if ( (v18 & 0x800000) == 0 || v8 != -1 )
        {
          if ( (v18 & 0x4000000) != 0 )
          {
            v11 = 0LL;
            if ( v8 )
            {
              v12 = (char *)*a4;
              do
              {
                v10 = (unsigned int)v11;
                v11 = *(unsigned __int16 *)&v12[(unsigned int)v11 + 70]
                    + *(unsigned __int16 *)&v12[(unsigned int)v11 + 68]
                    + (unsigned int)v11;
                v20 = 0;
                if ( *(_DWORD *)&v12[v10 + 168] == 32 )
                {
                  v20 = v8;
                }
                v8 = v20;
              }
              while ( (unsigned int)v11 < v20 );
            }
          }
          break;
        }
        GreDeleteFastMutex((char *)*a4);
      }
    }
    ldevUnloadImage(v13, v10, v11, (__int64)v12);
    if ( v8 && ((*a4)->dmFields & 0x7C0000) != 0x7C0000 )
    {
      return 0;
    }
  }
  return v8;
}
