/*
 * XREFs of ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x18012FCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$make_unique_for_overwrite@$$BY0A@E$0A@@utl@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@utl@@@0@_K@Z @ 0x18015C0C8 (--$make_unique_for_overwrite@$$BY0A@E$0A@@utl@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018BC98 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     WPP_SF_d @ 0x180198D84 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x180199898 (WPP_SF_.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

__int64 __fastcall CMemoryByteStream::Write(CMemoryByteStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  size_t v5; // rbp
  _QWORD *v9; // rax
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  bool v13; // cc
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // edi
  const struct std::nothrow_t *v18; // rdx
  const void *v19; // rdx
  size_t v20; // r8
  const struct std::nothrow_t *v21; // rdx
  unsigned int v22; // eax
  void *v23; // [rsp+48h] [rbp+10h] BYREF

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
          v17 = 4096;
          if ( *((_DWORD *)this + 7) < 0x1000u || (v17 = *((_DWORD *)this + 7), v17 < 0x2000001) )
          {
            if ( v17 < v11 )
            {
              while ( 1 )
              {
                v22 = 2 * v17;
                if ( v17 >= 2 * v17 )
                  break;
                v17 *= 2;
                if ( v22 >= v10 + a3 )
                  goto LABEL_25;
              }
              v4 = -2147024882;
              v15 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v16 = 26LL;
                goto LABEL_14;
              }
              return v4;
            }
          }
          else
          {
            v17 = v11 + 0x1000000;
          }
LABEL_25:
          utl::make_unique_for_overwrite<unsigned char [0],0>(&v23, v17);
          if ( !v23 )
          {
            v4 = -2147024882;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_7066dd0f05d133a0820bef218904ca03_Traceguids, v17);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v23, v18);
            return v4;
          }
          v19 = (const void *)*((_QWORD *)this + 2);
          if ( v19 )
          {
            v20 = v17;
            if ( *((_DWORD *)this + 6) < v17 )
              v20 = *((unsigned int *)this + 6);
            memcpy_0(v23, v19, v20);
          }
          utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=((char *)this + 8, &v23);
          *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
          *((_DWORD *)this + 7) = v17;
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v23, v21);
          v9 = (_QWORD *)((char *)this + 16);
        }
        memcpy_0((void *)(*v9 + *((unsigned int *)this + 8)), a2, v5);
        v12 = v5 + *((_DWORD *)this + 8);
        v13 = v12 <= *((_DWORD *)this + 6);
        *((_DWORD *)this + 8) = v12;
        if ( v13 )
          v12 = *((_DWORD *)this + 6);
        *((_DWORD *)this + 6) = v12;
        if ( a4 )
          *a4 = v5;
        return v4;
      }
      v4 = -2147024785;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v16 = 25LL;
        goto LABEL_14;
      }
    }
    else
    {
      v4 = -2147024891;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v16 = 24LL;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v4 = -2147024809;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v16 = 23LL;
LABEL_14:
      WPP_SF_(v15[2], v16, &WPP_7066dd0f05d133a0820bef218904ca03_Traceguids);
    }
  }
  return v4;
}
