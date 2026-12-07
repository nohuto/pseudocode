/*
 * XREFs of LogReferenceAllocations
 * Callers:
 *     ?ReferenceDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAIPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAUVIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqPR2TR2_EtwWriteTransfer
 */

int __fastcall LogReferenceAllocations(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  int *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v16; // [rsp+28h] [rbp-260h]
  _BYTE v17[512]; // [rsp+50h] [rbp-238h] BYREF

  if ( (byte_140082201 & 0x20) != 0 )
  {
    v9 = 0LL;
    if ( a3 )
    {
      while ( 1 )
      {
        v10 = 0LL;
        v11 = a3 - (unsigned int)v9;
        if ( (unsigned int)v11 >= 0x80 )
        {
          break;
        }
        if ( (_DWORD)v11 )
        {
          goto LABEL_6;
        }
LABEL_8:
        if ( (byte_140082201 & 0x20) != 0 )
        {
          LODWORD(v16) = v11;
          LODWORD(v14) = McTemplateK0ppqPR2TR2_EtwWriteTransfer(a4 + 8 * v9, v11, v10, a1, a2, v16, a4 + 8 * v9, v17);
        }
        v9 = (unsigned int)(v9 + 128);
        if ( (unsigned int)v9 >= a3 )
        {
          return v14;
        }
      }
      v11 = 128LL;
LABEL_6:
      v12 = (int *)v17;
      do
      {
        v13 = (unsigned int)(v10 + v9);
        v10 = (unsigned int)(v10 + 1);
        v14 = 3 * v13;
        *v12++ = *(_DWORD *)(a5 + 8 * v14 + 8) & 1;
      }
      while ( (unsigned int)v10 < (unsigned int)v11 );
      goto LABEL_8;
    }
  }
  return v14;
}
