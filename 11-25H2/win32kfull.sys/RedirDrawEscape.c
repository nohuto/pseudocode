/*
 * XREFs of ?RedirDrawEscape@@YAKPEAU_SURFOBJ@@KPEAU_CLIPOBJ@@PEAU_RECTL@@KPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??0REDIROPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1MARK_ACCDRV_NOTIFICATION@@QEAA@XZ
 *     ??1REDIROPEN@@QEAA@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall RedirDrawEscape(
        struct _SURFOBJ *a1,
        unsigned int a2,
        struct _CLIPOBJ *a3,
        struct _RECTL *a4,
        unsigned int a5,
        void *a6)
{
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  void *v12; // rsi
  unsigned int v13; // ebp
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v17; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v18[8]; // [rsp+48h] [rbp-D0h] BYREF
  struct SURFACE *v19[2]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v20[144]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 HDEV; // [rsp+120h] [rbp+8h] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)v19, a1);
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v20, (struct PDEVOBJ *)&HDEV);
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          v11 = **(_QWORD ***)(HDEV + 1784);
          if ( v11 )
          {
            v12 = a6;
            v13 = a5;
            do
            {
              v14 = v11[6];
              v17 = v14;
              if ( v14
                && (*(_DWORD *)(v14 + 1808) & 0x8000000) != 0
                && (*(_DWORD *)(v14 + 2112) & 0x8000) != 0
                && *(_QWORD *)(*(_QWORD *)(v14 + 1776) + 272LL) )
              {
                MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                  (MARK_ACCDRV_NOTIFICATION *)v18,
                  (struct PDEVOBJ *)&v17,
                  a1);
                (*(void (__fastcall **)(struct _SURFOBJ *, _QWORD, struct _CLIPOBJ *, struct _RECTL *, unsigned int, void *))(*(_QWORD *)(v15 + 1776) + 272LL))(
                  a1,
                  a2,
                  a3,
                  a4,
                  v13,
                  v12);
                MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v18);
              }
              v11 = (_QWORD *)*v11;
            }
            while ( v11 );
          }
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v20, v10);
      }
    }
  }
  REDIROPEN::~REDIROPEN(v19);
  return 0LL;
}
