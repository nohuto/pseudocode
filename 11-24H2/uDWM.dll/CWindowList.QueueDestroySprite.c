/*
 * XREFs of ?QueueDestroySprite@CWindowList@@QEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CWindowList::QueueDestroySprite(CWindowList *this, struct CWindowData *a2)
{
  char *v2; // r10
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v6; // r9
  unsigned int v7; // r8d
  struct CWindowData **v8; // rcx
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  signed __int32 v11; // eax
  struct CWindowData *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v2 = (char *)this + 312;
  v3 = 0;
  v4 = *((unsigned int *)this + 84);
  v6 = *((_QWORD *)this + 39);
  v7 = 0;
  if ( (_DWORD)v4 )
  {
    v8 = (struct CWindowData **)*((_QWORD *)this + 39);
    do
    {
      if ( a2 == *v8 )
      {
        break;
      }
      ++v7;
      ++v8;
    }
    while ( v7 < (unsigned int)v4 );
  }
  if ( v7 >= *((_DWORD *)this + 84) )
  {
    v9 = v4 + 1;
    if ( (int)v4 + 1 < (unsigned int)v4 )
    {
      v10 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
    }
    else
    {
      v10 = 0;
      if ( v9 <= *((_DWORD *)v2 + 5) )
      {
        *(_QWORD *)(v6 + 8 * v4) = a2;
        *((_DWORD *)v2 + 6) = v9;
      }
      else
      {
        v11 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v2, 8u, 1, &v13);
        v10 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0xBEu, 0LL);
        }
      }
    }
    return v10;
  }
  return v3;
}
