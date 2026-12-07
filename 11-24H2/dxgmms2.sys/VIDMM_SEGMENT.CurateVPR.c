/*
 * XREFs of ?CurateVPR@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     ?CleanFragmentation@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ?CalculateCapacity@VIDMM_LINEAR_POOL@@QEAA_KXZ
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?PrepareMoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     McTemplateK0phhhqqx_EtwWriteTransfer
 *     McTemplateK0phhhxxqqx_EtwWriteTransfer
 *     Percentagex100
 */

void __fastcall VIDMM_SEGMENT::CurateVPR(VIDMM_SEGMENT *this)
{
  unsigned __int64 *v2; // r15
  __int64 *v3; // r12
  _WORD *v4; // rdi
  VIDMM_GLOBAL **v5; // r14
  VIDMM_LINEAR_POOL **v6; // r13
  unsigned __int16 v7; // si
  __int64 v8; // r11
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // rbx
  __int64 v13; // r15
  unsigned __int64 v14; // rsi
  __int64 v15; // r8
  unsigned __int64 v16; // rbx
  unsigned int v17; // r15d
  unsigned __int64 v18; // rdx
  unsigned int v19; // r9d
  int v20; // r10d
  __int16 v21; // r11
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+28h] [rbp-70h]
  __int64 v28; // [rsp+40h] [rbp-58h]
  unsigned __int8 v29; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 488) )
  {
    *((_BYTE *)this + 488) = 1;
    v2 = (unsigned __int64 *)((char *)this + 472);
    v3 = (__int64 *)((char *)this + 480);
    v4 = (_WORD *)((char *)this + 420);
    v5 = (VIDMM_GLOBAL **)((char *)this + 24);
    v6 = (VIDMM_LINEAR_POOL **)((char *)this + 208);
    if ( (byte_140082241 & 0x20) != 0 )
    {
      VIDMM_LINEAR_POOL::CalculateCapacity(*v6);
      v7 = VIDMM_SEGMENT::DriverId(this);
      Percentagex100(*v3, *v2);
      Percentagex100((unsigned int)dword_1400825E4, (unsigned int)dword_1400825E8);
      v4 = (_WORD *)((char *)this + 420);
      v28 = v8;
      LOWORD(v27) = v7;
      LOWORD(v26) = *((_WORD *)this + 210);
      McTemplateK0phhhxxqqx_EtwWriteTransfer(v10, v9, v11, *((_QWORD *)*v5 + 3));
    }
    v12 = *v2;
    v13 = *v3;
    if ( *v3 < v12 * (unsigned int)dword_1400825E4 / (unsigned int)dword_1400825E8 )
    {
      v14 = VIDMM_LINEAR_POOL::CalculateCapacity(*v6);
      v16 = v12 - v13;
      v17 = dword_1400825F0;
      v18 = (unsigned int)dword_1400825EC * v16 % (unsigned int)dword_1400825F0;
      if ( v14 < (unsigned int)dword_1400825EC * v16 / (unsigned int)dword_1400825F0 )
      {
        v30 = 0LL;
        v29 = 0;
        if ( (byte_140082241 & 0x20) != 0 )
        {
          VIDMM_SEGMENT::DriverId(this);
          Percentagex100(v14, v16);
          Percentagex100(v19, v17);
          LODWORD(v28) = v20;
          LOWORD(v27) = v21;
          LOWORD(v26) = *v4;
          McTemplateK0phhhqqx_EtwWriteTransfer(v23, v22, v24, *((_QWORD *)*v5 + 3));
        }
        v25 = VIDMM_GLOBAL::PrepareMoveResources(
                *v5,
                v18,
                v15,
                (__int64)this,
                v26,
                v27,
                *((_QWORD *)this + 57),
                *((_QWORD *)this + 58),
                v28,
                &v29,
                &v30);
        if ( v25 < 0 )
        {
          WdLogSingleEntry3(3LL, v25, v30, v29);
          WdLogGlobalForLineNumber = 6481;
        }
      }
    }
  }
}
