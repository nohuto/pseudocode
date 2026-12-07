/*
 * XREFs of ?RemoveDirectFlipResourceFromRequestedPinnedList@DXGDEVICE@@AEAAXIIPEBVDXGRESOURCEREFERENCE@@@Z
 * Callers:
 *     ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveDirectFlipAllocationFromRequestedPinnedList@DXGDEVICE@@AEAAXIPEAVDXGALLOCATION@@@Z
 */

void __fastcall DXGDEVICE::RemoveDirectFlipResourceFromRequestedPinnedList(
        struct _KTHREAD **this,
        unsigned int a2,
        unsigned int a3,
        const struct DXGRESOURCEREFERENCE *a4)
{
  __int64 v5; // rsi
  struct DXGALLOCATION *i; // rbx
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
  {
    v5 = a3;
    do
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (struct DXGFASTMUTEX *const)(*(_QWORD *)a4 + 80LL), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
      for ( i = *(struct DXGALLOCATION **)(*(_QWORD *)a4 + 24LL); i; i = (struct DXGALLOCATION *)*((_QWORD *)i + 8) )
      {
        DXGDEVICE::RemoveDirectFlipAllocationFromRequestedPinnedList(this, a2, i);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
      a4 = (const struct DXGRESOURCEREFERENCE *)((char *)a4 + 8);
      --v5;
    }
    while ( v5 );
  }
}
