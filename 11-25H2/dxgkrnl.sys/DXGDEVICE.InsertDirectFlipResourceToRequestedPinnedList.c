/*
 * XREFs of ?InsertDirectFlipResourceToRequestedPinnedList@DXGDEVICE@@AEAAEIIPEBVDXGRESOURCEREFERENCE@@@Z
 * Callers:
 *     ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?InsertDirectFlipAllocationToRequestedPinnedList@DXGDEVICE@@AEAAEIPEAVDXGALLOCATION@@@Z
 */

unsigned __int8 __fastcall DXGDEVICE::InsertDirectFlipResourceToRequestedPinnedList(
        struct _KTHREAD **this,
        unsigned int a2,
        unsigned int a3,
        const struct DXGRESOURCEREFERENCE *a4)
{
  __int64 v8; // rdi
  struct DXGALLOCATION *i; // rbx
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
LABEL_2:
  if ( (unsigned int)v8 >= a3 )
  {
    return 1;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(*((_QWORD *)a4 + v8) + 80LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  for ( i = *(struct DXGALLOCATION **)(*((_QWORD *)a4 + v8) + 24LL); ; i = (struct DXGALLOCATION *)*((_QWORD *)i + 8) )
  {
    if ( !i )
    {
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
      v8 = (unsigned int)(v8 + 1);
      goto LABEL_2;
    }
    if ( !DXGDEVICE::InsertDirectFlipAllocationToRequestedPinnedList(this, a2, i) )
    {
      break;
    }
  }
  WdLogSingleEntry2(3LL, (__int64)i, *((_QWORD *)a4 + v8));
  WdLogGlobalForLineNumber = 9564;
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  return 0;
}
