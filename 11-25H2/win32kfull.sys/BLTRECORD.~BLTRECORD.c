/*
 * XREFs of ??1BLTRECORD@@QEAA@XZ
 * Callers:
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 * Callees:
 *     <none>
 */

void __fastcall BLTRECORD::~BLTRECORD(BLTRECORD *this)
{
  int v1; // eax
  __int64 v3; // rcx
  Gre::Base *v4; // rcx
  int v5; // eax

  v1 = *((_DWORD *)this + 49);
  if ( (v1 & 0x20007) != 0 )
  {
    if ( (v1 & 0x20000) != 0 )
    {
      v3 = *((_QWORD *)this + 8);
      if ( v3 )
      {
        DEC_SHARE_REF_CNT(v3);
        v1 = *((_DWORD *)this + 49);
      }
      *((_QWORD *)this + 8) = 0LL;
    }
    if ( (v1 & 2) != 0 )
    {
      v4 = (Gre::Base *)*((_QWORD *)this + 9);
      if ( v4 )
      {
        v5 = *((_DWORD *)v4 + 9);
        if ( v5 >= 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v4) + 8
                                                                                  * *(int *)(*((_QWORD *)this + 9) + 36LL)
                                                                                  + 1072);
        }
        else if ( v5 == -1 )
        {
          FreeThreadBufferWithTag((__int64)v4);
        }
      }
    }
    if ( (*((_DWORD *)this + 49) & 4) != 0 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)this + 88);
    }
  }
}
