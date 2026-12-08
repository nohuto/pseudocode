/*
 * XREFs of EfsSetEfsStreamInfo
 * Callers:
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsReadEfsData
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 * Callees:
 *     EfspAquirePFileStream
 *     EfspGetHeaderType
 *     EfspGetSetEfsInfo
 *     EfspGetSetPFileInfo
 *     EfspTraceLogAssert
 *     memmove
 */

__int64 __fastcall EfsSetEfsStreamInfo(unsigned __int16 *Src, size_t Size, int a3, __int64 a4, int a5)
{
  unsigned int v7; // ebp
  int HeaderType; // ebx
  int v10; // r12d
  unsigned __int16 *v11; // rcx
  int SetEfsInfo; // eax
  unsigned int v13; // eax
  unsigned int v14; // ebp
  _OWORD *Pool2; // rax
  _OWORD *v16; // r14
  void *v17; // rcx
  int v19; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-20h] BYREF
  char v21; // [rsp+78h] [rbp+20h] BYREF

  v19 = 0;
  v20 = 0LL;
  v21 = 0;
  v7 = Size;
  if ( !a4 || !Src )
  {
    return (unsigned int)-1073741811;
  }
  HeaderType = EfspGetHeaderType(Src, Size, &v19, &v21);
  if ( HeaderType >= 0 )
  {
    v10 = a5;
    if ( v21 )
    {
      if ( a3 != 10 )
      {
        HeaderType = EfspGetSetEfsInfo(Src, v7, a3, 0, (_DWORD *)a4, a5);
        if ( HeaderType < 0 )
        {
          return (unsigned int)HeaderType;
        }
      }
      HeaderType = EfspAquirePFileStream((UUID *)Src, &v20);
      if ( HeaderType < 0 )
      {
        return (unsigned int)HeaderType;
      }
      v11 = v20;
      v7 -= 32;
    }
    else
    {
      v11 = Src;
    }
    if ( v19 == 1 )
    {
      SetEfsInfo = EfspGetSetEfsInfo(v11, v7, a3, 0, (_DWORD *)a4, v10);
    }
    else
    {
      if ( (unsigned int)(v19 - 2) >= 2 )
      {
        HeaderType = -1073739509;
        EfspTraceLogAssert((__int64)v11, 5, 0xD14u, 0xC000090B);
        return (unsigned int)HeaderType;
      }
      SetEfsInfo = EfspGetSetPFileInfo((char *)v11, v7, a3, 0, (_DWORD *)a4, v10);
    }
    HeaderType = SetEfsInfo;
    if ( SetEfsInfo >= 0 && a3 == 10 && v21 )
    {
      v13 = *(_DWORD *)(a4 + 40);
      if ( v13 + 32 < v13 )
      {
        HeaderType = -1073741675;
      }
      else
      {
        v14 = v13 + 32;
        HeaderType = 0;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13 + 32, 'msfE');
        v16 = Pool2;
        if ( Pool2 )
        {
          *Pool2 = *(_OWORD *)Src;
          Pool2[1] = *((_OWORD *)Src + 1);
          *(_DWORD *)Pool2 = v14;
          memmove(Pool2 + 2, *(const void **)(a4 + 32), *(unsigned int *)(a4 + 40));
          ExFreePoolWithTag(*(PVOID *)(a4 + 32), 0);
          *(_QWORD *)(a4 + 32) = v16;
          *(_DWORD *)(a4 + 40) = v14;
          return (unsigned int)HeaderType;
        }
        HeaderType = -1073741670;
      }
      v17 = *(void **)(a4 + 32);
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
        *(_QWORD *)(a4 + 32) = 0LL;
        *(_DWORD *)(a4 + 40) = 0;
      }
    }
  }
  return (unsigned int)HeaderType;
}
