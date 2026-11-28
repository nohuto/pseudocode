/*
 * XREFs of ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180180130
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801A1538 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique_for_overwrite@$$BY0A@E$0A@@utl@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@utl@@@0@_K@Z @ 0x1801A9C78 (--$make_unique_for_overwrite@$$BY0A@E$0A@@utl@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0.c)
 *     WPP_SF_d @ 0x1801FC028 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x1801FC4E4 (WPP_SF_.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

__int64 __fastcall CMemoryByteStream::Write(CMemoryByteStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  size_t v5; // rbp
  _QWORD *v9; // rax
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // edi
  const struct std::nothrow_t *v17; // rdx
  const void *v18; // rdx
  size_t v19; // r8
  const struct std::nothrow_t *v20; // rdx
  unsigned int v21; // eax
  void *v22; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v5 = a3;
  if ( a2 )
  {
    v9 = (_QWORD *)((char *)this + 16);
    if ( *((_QWORD *)this + 1) || !*v9 )
    {
      v10 = *((_DWORD *)this + 8);
      v11 = v10 + a3;
      if ( v10 + a3 >= v10 )
      {
        if ( !*v9 || *((_DWORD *)this + 7) < v11 )
        {
          v16 = 4096;
          if ( *((_DWORD *)this + 7) < 0x1000u || (v16 = *((_DWORD *)this + 7), v16 < 0x2000001) )
          {
            if ( v16 < v11 )
            {
              while ( 1 )
              {
                v21 = 2 * v16;
                if ( v16 >= 2 * v16 )
                  break;
                v16 *= 2;
                if ( v21 >= v10 + a3 )
                  goto LABEL_25;
              }
              v4 = -2147024882;
              v14 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v15 = 26LL;
                goto LABEL_14;
              }
              return v4;
            }
          }
          else
          {
            v16 = v11 + 0x1000000;
          }
LABEL_25:
          utl::make_unique_for_overwrite<unsigned char [0],0>(&v22, v16);
          if ( !v22 )
          {
            v4 = -2147024882;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_7066dd0f05d133a0820bef218904ca03_Traceguids, v16);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v22, v17);
            return v4;
          }
          v18 = (const void *)*((_QWORD *)this + 2);
          if ( v18 )
          {
            v19 = v16;
            if ( *((_DWORD *)this + 6) < v16 )
              v19 = *((unsigned int *)this + 6);
            memcpy_0(v22, v18, v19);
          }
          utl::unique_ptr<unsigned char [0],utl::default_delete<unsigned char [0]>>::operator=((char *)this + 8, &v22);
          *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
          *((_DWORD *)this + 7) = v16;
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v22, v20);
          v9 = (_QWORD *)((char *)this + 16);
        }
        memcpy_0((void *)(*v9 + *((unsigned int *)this + 8)), a2, v5);
        *((_DWORD *)this + 8) += v5;
        v12 = *((_DWORD *)this + 8);
        if ( v12 <= *((_DWORD *)this + 6) )
          v12 = *((_DWORD *)this + 6);
        *((_DWORD *)this + 6) = v12;
        if ( a4 )
          *a4 = v5;
        return v4;
      }
      v4 = -2147024785;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v15 = 25LL;
        goto LABEL_14;
      }
    }
    else
    {
      v4 = -2147024891;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v15 = 24LL;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v4 = -2147024809;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v15 = 23LL;
LABEL_14:
      WPP_SF_(v14[2], v15, &WPP_7066dd0f05d133a0820bef218904ca03_Traceguids);
    }
  }
  return v4;
}
