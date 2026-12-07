/*
 * XREFs of ?IsAllocationDisplayed@ADAPTER_DISPLAY@@QEAAEPEBVDXGALLOCATION@@@Z
 * Callers:
 *     ?IsDisplayedPrimary@DXGDEVICE@@QEAA_NIPEBVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetDisplayPlaneConfigHead@@YAPEAU_DISPLAY_PLANE_CONFIG@@PEAU_DISPLAY_PLANE_CONFIG_QUEUE@@PEAH@Z
 */

char __fastcall ADAPTER_DISPLAY::IsAllocationDisplayed(ADAPTER_DISPLAY *this, const struct DXGALLOCATION *a2)
{
  unsigned int v4; // ebp
  __int64 v5; // r8
  char v6; // bl
  __int64 v7; // r11
  __int64 v8; // r9
  unsigned int v9; // esi
  const struct DXGALLOCATION **DisplayPlaneConfigHead; // rax
  int v11; // r9d
  _BYTE v13[40]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (ADAPTER_DISPLAY *)((char *)this + 624), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
  v4 = *((_DWORD *)this + 24);
  v5 = 0LL;
  v6 = 1;
  while ( (unsigned int)v5 < v4 )
  {
    v7 = *((_QWORD *)this + 16);
    v8 = 0LL;
    v9 = *(_DWORD *)(4032LL * (unsigned int)v5 + v7 + 3784);
    while ( (unsigned int)v8 < v9 )
    {
      DisplayPlaneConfigHead = (const struct DXGALLOCATION **)GetDisplayPlaneConfigHead(
                                                                (struct _DISPLAY_PLANE_CONFIG_QUEUE *)(v7 + 168 * (v8 + 24 * v5) + 1168),
                                                                &v14);
      if ( DisplayPlaneConfigHead && *DisplayPlaneConfigHead == a2 )
      {
        goto LABEL_10;
      }
      v8 = (unsigned int)(v11 + 1);
    }
    v5 = (unsigned int)(v5 + 1);
  }
  v6 = 0;
LABEL_10:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
  return v6;
}
