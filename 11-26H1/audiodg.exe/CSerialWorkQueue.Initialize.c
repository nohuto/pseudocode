/*
 * XREFs of ?Initialize@CSerialWorkQueue@@AEAAJXZ
 * Callers:
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSerialWorkQueue::Initialize(PTP_POOL *this)
{
  signed int v2; // ebx
  PTP_POOL Threadpool; // rax
  PTP_CLEANUP_GROUP ThreadpoolCleanupGroup; // rax
  signed int v6; // eax
  signed int LastError; // eax
  signed int v8; // eax

  if ( *this )
  {
    return 0;
  }
  Threadpool = CreateThreadpool(0LL);
  *this = Threadpool;
  if ( Threadpool )
  {
    goto LABEL_12;
  }
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
  {
    v2 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v2 >= 0 )
  {
LABEL_12:
    if ( SetThreadpoolThreadMinimum(*this, 1u) )
    {
      goto LABEL_6;
    }
    v6 = GetLastError();
    v2 = v6;
    if ( v6 > 0 )
    {
      v2 = (unsigned __int16)v6 | 0x80070000;
    }
    if ( v2 >= 0 )
    {
LABEL_6:
      ThreadpoolCleanupGroup = CreateThreadpoolCleanupGroup();
      this[21] = ThreadpoolCleanupGroup;
      if ( ThreadpoolCleanupGroup )
      {
        v2 = 0;
LABEL_9:
        SetThreadpoolThreadMaximum(*this, 1u);
        this[2] = *this;
        this[3] = this[21];
        this[4] = 0LL;
        return (unsigned int)v2;
      }
      v8 = GetLastError();
      v2 = v8;
      if ( v8 > 0 )
      {
        v2 = (unsigned __int16)v8 | 0x80070000;
      }
      if ( v2 >= 0 )
      {
        goto LABEL_9;
      }
    }
  }
  return (unsigned int)v2;
}
