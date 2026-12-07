/*
 * XREFs of ?GetNodeMode@CDisplayNode@@QEAAIXZ
 * Callers:
 *     ?Serialize@CDisplayNode@@QEAAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAPEAEAEAI@Z
 * Callees:
 *     memcmp_0
 */

__int64 __fastcall CDisplayNode::GetNodeMode(CDisplayNode *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  __int128 Buf2; // [rsp+20h] [rbp-18h] BYREF

  v1 = 2;
  if ( *(_DWORD *)(*(_QWORD *)this + 40LL) == 2 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)this + 32LL);
    Buf2 = *(_OWORD *)(v2 + 24);
    if ( !memcmp_0(&GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3, &Buf2, 0x10uLL) )
    {
      return 1;
    }
    else
    {
      Buf2 = *(_OWORD *)(v2 + 24);
      if ( memcmp_0(&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf, &Buf2, 0x10uLL) )
      {
        Buf2 = *(_OWORD *)(v2 + 24);
        if ( !memcmp_0(&GUID_98951333_b9cd_48b1_a0a3_ff40682d73f7, &Buf2, 0x10uLL) )
        {
          return 3;
        }
        else
        {
          Buf2 = *(_OWORD *)(v2 + 24);
          if ( !memcmp_0(&GUID_fc1cfc9b_b9d6_4cfa_b5e0_4bb2166878b2, &Buf2, 0x10uLL) )
          {
            return 4;
          }
          else
          {
            Buf2 = *(_OWORD *)(v2 + 24);
            if ( !memcmp_0(&GUID_8335b450_c436_4bb7_8639_f4bb0553e6e0, &Buf2, 0x10uLL) )
            {
              return 5;
            }
            else
            {
              Buf2 = *(_OWORD *)(v2 + 24);
              if ( !memcmp_0(&GUID_461d14af_a88e_4be1_a809_d8bfd44b0121, &Buf2, 0x10uLL) )
              {
                return 9;
              }
              else
              {
                Buf2 = *(_OWORD *)(v2 + 24);
                if ( !memcmp_0(&GUID_9cf2a70b_f377_403b_bd6b_360863e0355c, &Buf2, 0x10uLL) )
                {
                  return 6;
                }
                else
                {
                  Buf2 = *(_OWORD *)(v2 + 24);
                  if ( !memcmp_0(&GUID_4780004e_7133_41d8_8c74_660dadd2c0ee, &Buf2, 0x10uLL) )
                  {
                    return 7;
                  }
                  else
                  {
                    Buf2 = *(_OWORD *)(v2 + 24);
                    return memcmp_0(&GUID_b26feb0d_ec94_477c_9494_d1ab8e753f6e, &Buf2, 0x10uLL) == 0 ? 8 : 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return v1;
}
