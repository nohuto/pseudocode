/*
 * XREFs of ?GetMemoryRequirement@SpatialBlock@@SAJIIIIPEAI@Z
 * Callers:
 *     ?Create@SpatialBlock@@QEAAJPEAEIIIII@Z
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ?GetAlignedBufferSize@SpatialBlock@@SAJIPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 */

__int64 __fastcall SpatialBlock::GetMemoryRequirement(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r14
  int AlignedBufferSize; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r9
  unsigned int v12; // ecx
  unsigned int v13; // r8d
  unsigned int v15; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-Ch] BYREF
  unsigned int v17; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v19; // [rsp+50h] [rbp+20h] BYREF

  v19 = a1;
  v5 = a2;
  v6 = a4;
  v7 = a3;
  AlignedBufferSize = SpatialBlock::GetAlignedBufferSize(a1, &v19);
  if ( AlignedBufferSize >= 0 )
  {
    v15 = 0;
    AlignedBufferSize = ULongLongToULong(v6 * v5, &v15);
    if ( AlignedBufferSize >= 0 )
    {
      AlignedBufferSize = ULongLongToULong(2LL * v15, &v15);
      if ( AlignedBufferSize >= 0 )
      {
        v16 = 0;
        AlignedBufferSize = ULongLongToULong(v10 * v7, &v16);
        if ( AlignedBufferSize >= 0 )
        {
          AlignedBufferSize = ULongLongToULong(2LL * v16, &v16);
          if ( AlignedBufferSize >= 0 )
          {
            v17 = 0;
            AlignedBufferSize = ULongLongToULong(v11 * v19, &v17);
            if ( AlignedBufferSize >= 0 )
            {
              AlignedBufferSize = ULongLongToULong(2LL * v17, &v17);
              if ( AlignedBufferSize >= 0 )
              {
                v12 = v15 + 28;
                if ( v15 < 0xFFFFFFE4 )
                {
                  v13 = v12 + v16;
                  if ( v12 + v16 < v12 )
                  {
                    v9 = 290LL;
                  }
                  else
                  {
                    v16 += v12;
                    AlignedBufferSize = SpatialBlock::GetAlignedBufferSize(v13, &v16);
                    if ( AlignedBufferSize < 0 )
                    {
                      v9 = 291LL;
                      goto LABEL_25;
                    }
                    if ( v16 + v17 >= v16 )
                    {
                      *a5 = v16 + v17;
                      return 0LL;
                    }
                    *a5 = -1;
                    v9 = 293LL;
                  }
                }
                else
                {
                  v9 = 289LL;
                }
                AlignedBufferSize = -2147024362;
                goto LABEL_25;
              }
              v9 = 285LL;
            }
            else
            {
              v9 = 284LL;
            }
          }
          else
          {
            v9 = 280LL;
          }
        }
        else
        {
          v9 = 279LL;
        }
      }
      else
      {
        v9 = 275LL;
      }
    }
    else
    {
      v9 = 274LL;
    }
  }
  else
  {
    v9 = 269LL;
  }
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\SpatialBlock.h",
    (const char *)(unsigned int)AlignedBufferSize);
  return (unsigned int)AlignedBufferSize;
}
